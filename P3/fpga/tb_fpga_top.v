// simulation of fpga_top (small dividers, fast UART) (Akshay Gupta Burela, 2025112021)
// 1) manual Part I / Part II checks on the LEDs, 2) automatic Part II pattern checked vector by vector,
// 3) the exhaustive self-test report printed on the serial line (decoded and shown below),
// 4) PC commands over the serial line ('2' = Part II fast pattern, 'M' = switches),
// 5) a second copy with a deliberate fault in the Part I adder: its self-test must report FAIL with 32 errors.
`timescale 1ns/1ps
module tb_fpga_top;
  localparam BD = 16;                                   // clock cycles per UART bit in this simulation
  reg clk = 0; reg [15:0] sw = 0; reg [3:0] btn = 0;
  reg pc_tx = 1'b1;                                      // PC -> FPGA serial line
  wire [15:0] led, led2; wire [3:0] probe, probe2; wire fpga_tx, fpga_tx2;
  fpga_top #(.FAST_DIV(3), .SLOW_DIV(6), .BAUD_DIV(BD)) dut
    (.clk(clk), .sw(sw), .btn(btn), .uart_rx(pc_tx), .uart_tx(fpga_tx), .led(led), .probe(probe));
  fpga_top #(.FAST_DIV(3), .SLOW_DIV(6), .BAUD_DIV(BD), .INJECT_FAULT(1)) bad
    (.clk(clk), .sw(16'h0000), .btn(4'h0), .uart_rx(1'b1), .uart_tx(fpga_tx2), .led(led2), .probe(probe2));
  always #5 clk = ~clk;
  integer err = 0, k;

  // ---------------- serial decoders (FPGA -> PC): print the good copy's text, remember key words of both
  reg [63:0] last1 = 0, last2 = 0;                       // last 8 characters received
  reg pass1 = 0, fail2 = 0, cnt20 = 0, mode2 = 0, modem = 0;
  task automatic rxbyte(input integer which);
    integer b; reg [7:0] c;
    begin
      #(BD * 10 / 2);                                    // middle of the start bit
      for (b = 0; b < 8; b = b + 1) begin #(BD * 10); c[b] = (which == 1) ? fpga_tx : fpga_tx2; end
      #(BD * 10);
      if (which == 1) begin
        $write("%c", c); last1 = {last1[55:0], c};
        if (last1[31:0] == "PASS") pass1 = 1;
        if (last1[47:0] == "scope)") mode2 = 1;
        if (last1[63:0] == "(manual)") modem = 1;
      end else begin
        last2 = {last2[55:0], c};
        if (last2[31:0] == "FAIL") fail2 = 1;
        if (last2[55:0] == "0x00020") cnt20 = 1;
      end
    end
  endtask
  always @(negedge fpga_tx)  rxbyte(1);
  always @(negedge fpga_tx2) rxbyte(2);

  // PC -> FPGA
  task send(input [7:0] c);
    integer b;
    begin
      pc_tx = 0; #(BD * 10);
      for (b = 0; b < 8; b = b + 1) begin pc_tx = c[b]; #(BD * 10); end
      pc_tx = 1; #(BD * 10 * 2);
    end
  endtask

  initial begin
    $dumpfile("tb_fpga_top.vcd"); $dumpvars(1, tb_fpga_top); $dumpvars(1, dut);
    // manual Part I: 15 + 0 + 1
    sw = 16'h0000; sw[3:0] = 4'hF; sw[8] = 1;
    #400; if (led[4:0] !== 5'd16) begin err = err + 1; $display("manual P1 wrong: %d", led[4:0]); end
    // manual Part II: load B = 0x01, A = 0xFF, cin = 0, mode 0 -> 256 ; mode 1 -> hi 15, lo 16
    sw = 16'h8000; sw[7:0] = 8'h01; btn[0] = 1; #40 btn[0] = 0;
    sw[7:0] = 8'hFF; #400;
    if ({led[9], led[7:0]} !== 9'h100) begin err = err + 1; $display("manual P2 mode0 wrong: %h", {led[9], led[7:0]}); end
    sw[9] = 1; #400;
    if (led[9] !== 1'b0 || led[7:4] !== 4'hF || led[8] !== 1'b1 || led[3:0] !== 4'h0) begin err = err + 1; $display("manual P2 mode1 wrong"); end
    // automatic Part II, every vector checked by the checker below
    sw = 16'hC000;
    for (k = 0; k < 64; k = k + 1) begin @(posedge probe[0]); #1; end
    // wait for the self-test report that runs after "configuration"
    wait (pass1); wait (dut.printing == 0 && dut.queue == 0); #(BD * 10 * 20);
    if (led[11] !== 1'b1) begin err = err + 1; $display("led[11] (self-test passed) not lit"); end
    // PC commands: '2' -> Part II fast pattern although the switches say manual Part I
    sw = 16'h0000;
    mode2 = 0; send("2"); wait (mode2); #(BD * 10 * 30);
    if (!(dut.part2 === 1'b1 && dut.auto_pat === 1'b1 && dut.slow_pat === 1'b0)) begin err = err + 1; $display("command 2 did not select Part II fast"); end
    for (k = 0; k < 8; k = k + 1) begin @(posedge probe[0]); #1; end
    modem = 0; send("M"); wait (modem); wait (dut.printing == 0 && dut.queue == 0); #(BD * 10 * 30);
    if (dut.remote !== 1'b0) begin err = err + 1; $display("command M did not return to the switches"); end
    // fault-injected copy must report FAIL with 0x00020 Part I errors (a = 1111: 16 values of b x 2 of cin)
    wait (bad.boot == 0 && bad.st_busy == 0 && bad.printing == 0 && bad.queue == 0); #(BD * 10 * 20);
    if (!fail2 || !cnt20) begin err = err + 1; $display("fault-injected self-test did not report FAIL / 0x00020"); end
    else $display("fault injection: FAIL reported, 0x00020 Part I errors");
    $display("fpga_top simulation: %0d errors", err);
    $finish;
  end
  // automatic mode checker: output register = adder(input register) of the previous adder clock
  reg [8:0] exp8; reg [4:0] expl, exph; reg chk = 0;
  always @(posedge clk) if (dut.tick && dut.auto_pat) begin
    if (chk) begin
      if (dut.rm8 == 0) begin exp8 = dut.ra8 + dut.rb8 + dut.rc8;
        if ({dut.coh8, dut.s8} !== exp8) begin err = err + 1; $display("auto P2 wrong at %t", $time); end
      end else begin expl = dut.ra8[3:0] + dut.rb8[3:0] + dut.rc8; exph = dut.ra8[7:4] + dut.rb8[7:4];
        if ({dut.col8, dut.s8[3:0]} !== expl || {dut.coh8, dut.s8[7:4]} !== exph) begin err = err + 1; $display("auto P2 SIMD wrong"); end
      end
      if ({dut.co4, dut.s4} !== dut.ra4 + dut.rb4 + dut.rc4) begin err = err + 1; $display("auto P1 wrong"); end
    end
    chk = 1;
  end
endmodule
