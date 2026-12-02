// simulation of the logic-analyzer probe mode of fpga_top (la_probe.v) (Akshay Gupta Burela, 2025112021)
// The divider is shortened (PROBE_DIV_FAST = 8, PROBE_DIV_SLOW = 40 board clocks) so the sweeps are quick.
// The checker reads the eight analyzer channels exactly as PulseView would: it samples la[7:1] at each rising
// edge of ch0 (the adder clock), finds the start of a sweep from ch1 and counts vectors from there.
//   1) probe off: all eight outputs stay 0
//   2) cla4: one full sweep of all 512 {c0, b, a} combinations, ch1..ch6 checked against a + b + c0, ch7 = 0
//   3) cla4 with the fault switch: ch7 = 1 on exactly the 32 vectors with a = 1111 and only there
//   4) SIMD adder, low nibble (ch1 = c0, ch6 = cout_lo) and high nibble (ch1 = mode, ch6 = cout), 1024 vectors each
//   5) SIMD with the fault switch: ch7 = 1 on the 64 vectors with a[3:0] = 1111
//   6) the ~1 kHz option: ch0 period = PROBE_DIV_SLOW board clocks
// The self-test path of fpga_top keeps running underneath and is checked to still report PASS.
`timescale 1ns/1ps
module tb_probe;
  localparam DF = 8, DS = 40;
  reg clk = 0; reg [15:0] sw = 0; reg [3:0] btn = 0;
  wire [15:0] led; wire [3:0] probe; wire [7:0] la; wire tx;
  fpga_top #(.FAST_DIV(3), .SLOW_DIV(6), .BAUD_DIV(16), .PROBE_DIV_FAST(DF), .PROBE_DIV_SLOW(DS)) dut
    (.clk(clk), .sw(sw), .btn(btn), .uart_rx(1'b1), .uart_tx(tx), .led(led), .probe(probe), .la(la));
  always #5 clk = ~clk;

  integer err = 0, k, n, nerr, nflag, nsamp, nvis;
  reg [1:0] mode;                                       // 0 = cla4, 1 = SIMD low nibble, 2 = SIMD high nibble
  reg       synced, prev1, fault_on;
  reg [3:0] a, b; reg c0, m;
  reg [4:0] lo, hi_e;
  reg [5:0] exp_ch;                                     // expected {ch6, ch5..ch2, ch1}
  reg [1023:0] seen;
  wire [7:0] chans = la;

  // one capture: sync on the falling edge of ch1, then check `count` consecutive vectors
  task capture(input integer count, input integer period);
    begin
      synced = 0; n = 0; nerr = 0; nflag = 0; nsamp = 0; seen = 0;
      @(posedge la[0]); #1 prev1 = la[1];
      while (nsamp < count) begin
        @(posedge la[0]); #1;
        if (!synced && prev1 && !la[1]) begin synced = 1; n = 0; end
        prev1 = la[1];
        if (synced) begin
          a = n[3:0]; b = n[7:4]; c0 = n[8]; m = n[9];
          lo = a + b + c0;
          hi_e = m ? a + b : a + b + lo[4];             // CLA1 sees a[7:4] = a, b[7:4] = b, carry gated by mode
          case (mode)
            2'd0, 2'd1: exp_ch = {lo[4], lo[3:0], c0};
            default:    exp_ch = {hi_e[4], hi_e[3:0], m};
          endcase
          if (fault_on && a == 4'hF) exp_ch[3] = ~exp_ch[3];   // the injected fault flips S2 (S6 on the high nibble)
          if (la[6:1] !== exp_ch) begin
            nerr = nerr + 1;
            if (nerr < 5) $display("  mode %0d vector %0d: channels 6..1 = %b, expected %b", mode, n, la[6:1], exp_ch);
          end
          if (la[7] !== (fault_on && a == 4'hF)) begin
            nerr = nerr + 1;
            if (nerr < 5) $display("  mode %0d vector %0d: error flag %b unexpected", mode, n, la[7]);
          end
          if (la[7]) nflag = nflag + 1;
          if (nsamp < 20 && mode == 0 && !fault_on && period == DF)
            $display("  n=%3d  a=%2d b=%2d c0=%0d | ch1 c0=%0d  ch2-5 S=%2d  ch6 C4=%0d  ch7 err=%0d", n, a, b, c0,
                     la[1], la[5:2], la[6], la[7]);
          seen[n] = 1'b1;
          n = (mode == 2'd2) ? (n + 1) % 1024 : (mode == 2'd0 ? (n + 1) % 512 : (n + 1) % 1024);
          nsamp = nsamp + 1;
        end
      end
    end
  endtask

  integer t0, t1, i;
  initial begin
    $dumpfile("tb_probe.vcd");
    $dumpvars(0, dut.ula); $dumpvars(1, tb_probe);
    // 1) probe off
    sw = 16'h0000; #2000;
    for (k = 0; k < 200; k = k + 1) begin @(posedge clk); if (la !== 8'h00) err = err + 1; end
    if (err) $display("probe off: outputs not 0"); else $display("probe off: la = 0 for 200 cycles");

    // 2) cla4, all 512 combinations
    fault_on = 0; mode = 0; sw = 16'h1000;              // sw12 on
    capture(512, DF);
    nvis = 0; for (i = 0; i < 512; i = i + 1) nvis = nvis + seen[i];
    $display("cla4 sweep: %0d vectors checked, %0d distinct (a, b, c0), %0d channel mismatches, error flag high on %0d", nsamp, nvis, nerr, nflag);
    if (nerr || nvis != 512 || nflag != 0) err = err + 1;

    // 3) cla4 with the fault switch
    fault_on = 1; sw[8] = 1;
    repeat (4) @(posedge la[0]);
    capture(512, DF);
    $display("cla4 + fault: error flag high on %0d of 512, %0d mismatches", nflag, nerr);
    if (nerr || nflag != 32) err = err + 1;
    fault_on = 0; sw[8] = 0; repeat (4) @(posedge la[0]);

    // 4) SIMD, low nibble then high nibble
    mode = 1; sw[10] = 1; sw[9] = 0; repeat (4) @(posedge la[0]);
    capture(1024, DF);
    $display("SIMD low nibble: %0d vectors, %0d mismatches, error flag high on %0d", nsamp, nerr, nflag);
    if (nerr || nflag != 0) err = err + 1;
    mode = 2; sw[9] = 1; repeat (4) @(posedge la[0]);
    capture(1024, DF);
    nvis = 0; for (i = 0; i < 1024; i = i + 1) nvis = nvis + seen[i];
    $display("SIMD high nibble: %0d vectors, %0d distinct, %0d mismatches, error flag high on %0d", nsamp, nvis, nerr, nflag);
    if (nerr || nflag != 0 || nvis != 1024) err = err + 1;

    // 5) SIMD with the fault switch
    fault_on = 1; sw[8] = 1; repeat (4) @(posedge la[0]);
    capture(1024, DF);
    $display("SIMD high nibble + fault: error flag high on %0d of 1024, %0d mismatches", nflag, nerr);
    if (nerr || nflag != 64) err = err + 1;
    fault_on = 0; sw[8] = 0; sw[10] = 0; sw[9] = 0; mode = 0;

    // 6) ~1 kHz option: period of ch0
    sw[11] = 1; repeat (3) @(posedge la[0]);
    @(posedge la[0]); t0 = $time; @(posedge la[0]); t1 = $time;
    $display("slow option: ch0 period = %0d ns = %0d board clocks", t1 - t0, (t1 - t0) / 10);
    if ((t1 - t0) != DS * 10) err = err + 1;
    capture(512, DS);
    $display("slow option, cla4 sweep: %0d mismatches, error flag high on %0d", nerr, nflag);
    if (nerr || nflag) err = err + 1;
    sw[11] = 0;
    @(posedge la[0]); t0 = $time; @(posedge la[0]); t1 = $time;
    $display("fast option: ch0 period = %0d board clocks", (t1 - t0) / 10);
    if ((t1 - t0) != DF * 10) err = err + 1;

    // the 100 MHz self-test underneath must still have passed
    wait (dut.boot == 0 && dut.st_busy == 0 && $time > 1000); repeat (3) @(posedge clk); #1;
    if (led[11] !== 1'b1) begin err = err + 1; $display("self-test did not pass (led11 = %b)", led[11]); end
    else $display("self-test passed: led11 = 1");
    sw = 0; #200;
    if (la !== 8'h00) begin err = err + 1; $display("probe off again: la not 0"); end
    $display("probe-mode simulation: %0d errors", err);
    $finish;
  end
endmodule
