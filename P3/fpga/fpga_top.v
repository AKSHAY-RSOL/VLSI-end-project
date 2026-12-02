// Boolean board top (XC7S50). Fig. 1(i): input register, adder, output register, on a clock enable
// from the 100 MHz board clock. FAST_DIV = 7 gives one adder clock every 128 cycles (781.25 kHz),
// slow enough for the servo-header probes and still a free-running pattern.
//   sw[15] part2     0 = 4-bit CLA, 1 = SIMD 8-bit adder
//   sw[14] auto_pat  0 = switches, 1 = 16-vector pattern
//   sw[13] slow_pat  1 = one vector per 2^SLOW_DIV clocks (~0.34 s) so the LEDs can be read
// Part I switches: A = sw[3:0], B = sw[7:4], cin = sw[8]; led[3:0] = sum, led[4] = cout.
// Part II: A = sw[7:0], btn[0] loads B, cin = sw[8], simd_mode = sw[9];
//   led[7:0] = sum, led[8] = cout_lo, led[9] = cout; btn[1] shows the stored B.
// probe[3:0] on servo0..3: adder clock, registered cin, cout, sum[3] or cout_lo.
// Serial 115200 8N1: boot and 'T'/btn[3] run hw_selftest; '1'..'4' force the pattern, 'M' returns
// to the switches, '?' prints help. led[11] = last self-test passed, led[10] = self-test running.
// sw[12:8] belong to la_probe (Pmod A) and do not change the adder path above.
`timescale 1ns/1ps
module fpga_top #(parameter FAST_DIV = 7, SLOW_DIV = 25, BAUD_DIV = 868, INJECT_FAULT = 0,
                  PROBE_DIV_FAST = 100, PROBE_DIV_SLOW = 100000) (
  input             clk,        // 100 MHz
  input      [15:0] sw,
  input      [3:0]  btn,
  input             uart_rx,    // from the PC (USB-UART)
  output            uart_tx,    // to the PC
  output reg [15:0] led,
  output     [3:0]  probe,
  output     [7:0]  la          // logic-analyzer probe mode outputs (Pmod A)
);
  `include "msg_rom_params.vh"
  // Serial commands override sw[15:13] until 'M'. rsw is {part2, auto_pat, slow_pat}.
  wire       rx_valid;  wire [7:0] rx_data;
  uart_rx #(.DIV(BAUD_DIV)) urx (.clk(clk), .rx(uart_rx), .valid(rx_valid), .data(rx_data));
  reg        remote = 1'b0;
  reg  [2:0] rsw = 3'b000;
  wire       part2    = remote ? rsw[2] : sw[15];
  wire       auto_pat = remote ? rsw[1] : sw[14];
  wire       slow_pat = remote ? rsw[0] : sw[13];
  // Adder registers use a clock enable, not a divided clock, so the 100 MHz timing constraint still applies.
  reg [SLOW_DIV-1:0] cnt = 0;
  always @(posedge clk) cnt <= cnt + 1'b1;
  wire tick_fast = &cnt[FAST_DIV-1:0];
  wire tick_slow = &cnt[SLOW_DIV-1:0];
  wire tick      = auto_pat ? (slow_pat ? tick_slow : tick_fast) : tick_fast;
  wire clk_view  = slow_pat ? ~cnt[SLOW_DIV-1] : ~cnt[FAST_DIV-1];   // rises on the same edge the registers update

  // 16 fixed vectors. Part I repeats the carry-chain case (cin toggles, cout follows one adder clock later).
  // Part II uses the same inputs in 8-bit mode and in SIMD mode so the carry either crosses or stops.
  reg  [3:0] idx = 0;
  always @(posedge clk) if (tick && auto_pat) idx <= idx + 1'b1;
  reg  [8:0]  rom4;   // {cin, b[3:0], a[3:0]}
  reg  [17:0] rom8;   // {mode, cin, b[7:0], a[7:0]}
  always @(*) begin
    case (idx)   // Part I: worst-case carry chain repeated (cin toggles, cout follows), then mixed vectors
      4'd0:  rom4 = {1'b0, 4'b0000, 4'b1111};  4'd1:  rom4 = {1'b1, 4'b0000, 4'b1111};
      4'd2:  rom4 = {1'b0, 4'b0000, 4'b1111};  4'd3:  rom4 = {1'b1, 4'b0000, 4'b1111};
      4'd4:  rom4 = {1'b0, 4'b0000, 4'b1111};  4'd5:  rom4 = {1'b1, 4'b0000, 4'b1111};
      4'd6:  rom4 = {1'b0, 4'b1010, 4'b0101};  4'd7:  rom4 = {1'b1, 4'b1010, 4'b0101};
      4'd8:  rom4 = {1'b1, 4'b1111, 4'b1111};  4'd9:  rom4 = {1'b0, 4'b0000, 4'b0000};
      4'd10: rom4 = {1'b0, 4'b1000, 4'b1000};  4'd11: rom4 = {1'b0, 4'b0001, 4'b0111};
      4'd12: rom4 = {1'b1, 4'b0110, 4'b1001};  4'd13: rom4 = {1'b0, 4'b0101, 4'b0011};
      4'd14: rom4 = {1'b1, 4'b1101, 4'b0010};  4'd15: rom4 = {1'b1, 4'b1100, 4'b0010};
    endcase
    case (idx)   // Part II: same worst-case inputs in 8-bit mode (carry crosses to CLA1) and SIMD mode (it must stop)
      4'd0:  rom8 = {1'b0, 1'b0, 8'h00, 8'hFF};  4'd1:  rom8 = {1'b0, 1'b1, 8'h00, 8'hFF};
      4'd2:  rom8 = {1'b0, 1'b0, 8'h00, 8'hFF};  4'd3:  rom8 = {1'b0, 1'b1, 8'h00, 8'hFF};
      4'd4:  rom8 = {1'b1, 1'b0, 8'h00, 8'hFF};  4'd5:  rom8 = {1'b1, 1'b1, 8'h00, 8'hFF};
      4'd6:  rom8 = {1'b1, 1'b0, 8'h00, 8'hFF};  4'd7:  rom8 = {1'b1, 1'b1, 8'h00, 8'hFF};
      4'd8:  rom8 = {1'b0, 1'b0, 8'h01, 8'h0F};  4'd9:  rom8 = {1'b1, 1'b0, 8'h01, 8'h0F};
      4'd10: rom8 = {1'b0, 1'b1, 8'h3C, 8'h7A};  4'd11: rom8 = {1'b1, 1'b1, 8'h3C, 8'h7A};
      4'd12: rom8 = {1'b0, 1'b1, 8'hFF, 8'hFF};  4'd13: rom8 = {1'b1, 1'b1, 8'hFF, 8'hFF};
      4'd14: rom8 = {1'b0, 1'b0, 8'h88, 8'h88};  4'd15: rom8 = {1'b1, 1'b0, 8'h88, 8'h88};
    endcase
  end

  reg [7:0] breg = 0;
  always @(posedge clk) if (btn[0]) breg <= sw[7:0];

  wire [3:0] a4_in  = auto_pat ? rom4[3:0]  : sw[3:0];
  wire [3:0] b4_in  = auto_pat ? rom4[7:4]  : sw[7:4];
  wire       c4_in  = auto_pat ? rom4[8]    : sw[8];
  wire [7:0] a8_in  = auto_pat ? rom8[7:0]  : sw[7:0];
  wire [7:0] b8_in  = auto_pat ? rom8[15:8] : breg;
  wire       c8_in  = auto_pat ? rom8[16]   : sw[8];
  wire       m8_in  = auto_pat ? rom8[17]   : sw[9];

  // u4 and u8 stay as hierarchy names: the utilization report quotes them (4 LUTs / 9 LUTs).
  reg  [3:0] ra4, rb4;  reg rc4;
  reg  [7:0] ra8, rb8;  reg rc8, rm8;
  wire [3:0] s4;  wire co4;
  wire [7:0] s8;  wire col8, coh8;
  (* keep_hierarchy = "yes" *) cla4        u4 (.a(ra4), .b(rb4), .cin(rc4), .sum(s4), .cout(co4));
  (* keep_hierarchy = "yes" *) simd_adder8 u8 (.a(ra8), .b(rb8), .cin(rc8), .simd_mode(rm8), .sum(s8), .cout_lo(col8), .cout(coh8));
  reg  [3:0] q4;  reg qc4;
  reg  [7:0] q8;  reg ql8, qh8;
  always @(posedge clk) if (tick) begin
    ra4 <= a4_in; rb4 <= b4_in; rc4 <= c4_in;
    ra8 <= a8_in; rb8 <= b8_in; rc8 <= c8_in; rm8 <= m8_in;
    q4 <= s4; qc4 <= co4;
    q8 <= s8; ql8 <= col8; qh8 <= coh8;
  end

  always @(*) begin
    led = 16'h0000;
    if (!part2) begin
      led[3:0] = q4; led[4] = qc4;
      if (auto_pat) led[15:12] = idx;
    end else if (btn[1]) begin
      led[7:0] = breg;
    end else begin
      led[7:0] = q8; led[8] = ql8; led[9] = qh8;
      if (auto_pat) led[15:12] = idx;
    end
    led[10] = st_busy;
    led[11] = st_pass;
  end

  assign probe[0] = clk_view;
  assign probe[1] = part2 ? rc8 : rc4;
  assign probe[2] = part2 ? qh8 : qc4;
  assign probe[3] = part2 ? ql8 : q4[3];

  // Separate adder copies so the analyzer clock does not touch u4/u8 or the self-test.
  la_probe #(.DIV_FAST(PROBE_DIV_FAST), .DIV_SLOW(PROBE_DIV_SLOW)) ula
    (.clk(clk), .en_sw(sw[12]), .slow_sw(sw[11]), .simd_sw(sw[10]), .hi_sw(sw[9]), .fault_sw(sw[8]), .la(la));

  // Self-test copies are ust/t4 and ust/t8 in the timing report. Do not merge them with u4/u8.
  reg         st_start = 1'b0;
  wire        st_busy, st_done;  wire [19:0] err1, err2;
  reg         st_pass = 1'b0;
  hw_selftest #(.INJECT_FAULT(INJECT_FAULT)) ust (.clk(clk), .start(st_start), .busy(st_busy), .done(st_done), .err1(err1), .err2(err2));

  // The ROM text is fixed. These five digits and the PASS/FAIL word are filled from the live error counts.
  reg  [9:0] pa = 0, pend = 0;         // current address, last address of the message
  reg        printing = 1'b0;
  reg        tx_start = 1'b0;
  wire       tx_busy;
  wire [7:0] rom_c;
  msg_rom urom (.addr(pa), .c(rom_c));
  function [7:0] hexc(input [3:0] n); hexc = (n < 10) ? 8'h30 + n : 8'h41 + n - 10; endfunction
  wire [19:0] ev = (pa < E2_POS) ? err1 : err2;
  wire [9:0]  eo = (pa < E2_POS) ? pa - E1_POS : pa - E2_POS;     // digit 0..4, most significant first
  wire [3:0]  nib = ev >> (4 * (4 - eo));
  reg  [7:0]  ch;
  always @(*) begin
    ch = rom_c;
    if ((pa >= E1_POS && pa < E1_POS + 5) || (pa >= E2_POS && pa < E2_POS + 5)) ch = hexc(nib);
    if (pa >= RES_POS && pa < RES_POS + 4) ch = st_pass ? "PASS"   >> (8 * (3 - (pa - RES_POS)))
                                                         : "FAIL" >> (8 * (3 - (pa - RES_POS)));
  end
  uart_tx #(.DIV(BAUD_DIV)) utx (.clk(clk), .start(tx_start), .data(ch), .tx(uart_tx), .busy(tx_busy));

  // queue of messages still to print: bit k = message k
  reg  [6:0] queue = 7'b0000000;
  reg        boot = 1'b1;              // run the self-test once after configuration
  reg  [1:0] b3s = 0;                  // btn[3] synchroniser / edge detect
  reg        b3d = 0;
  always @(posedge clk) begin
    st_start <= 1'b0; tx_start <= 1'b0;
    b3s <= {b3s[0], btn[3]}; b3d <= b3s[1];
    if (boot) begin boot <= 1'b0; st_start <= 1'b1; end
    if (b3s[1] && !b3d && !st_busy) st_start <= 1'b1;
    if (rx_valid) begin
      case (rx_data)
        "1": begin remote <= 1'b1; rsw <= 3'b010; queue[1] <= 1'b1; end
        "2": begin remote <= 1'b1; rsw <= 3'b110; queue[2] <= 1'b1; end
        "3": begin remote <= 1'b1; rsw <= 3'b011; queue[3] <= 1'b1; end
        "4": begin remote <= 1'b1; rsw <= 3'b111; queue[4] <= 1'b1; end
        "M", "m": begin remote <= 1'b0; queue[5] <= 1'b1; end
        "T", "t": if (!st_busy) st_start <= 1'b1;
        "?":  queue[6] <= 1'b1;
        default: ;
      endcase
    end
    if (st_done) begin st_pass <= (err1 == 0) && (err2 == 0); queue[0] <= 1'b1; queue[6] <= 1'b1; end
    // printer: one message at a time, lowest number first
    if (!printing) begin
      if      (queue[0]) begin queue[0] <= 1'b0; pa <= MSG0_S; pend <= MSG0_E; printing <= 1'b1; end
      else if (queue[1]) begin queue[1] <= 1'b0; pa <= MSG1_S; pend <= MSG1_E; printing <= 1'b1; end
      else if (queue[2]) begin queue[2] <= 1'b0; pa <= MSG2_S; pend <= MSG2_E; printing <= 1'b1; end
      else if (queue[3]) begin queue[3] <= 1'b0; pa <= MSG3_S; pend <= MSG3_E; printing <= 1'b1; end
      else if (queue[4]) begin queue[4] <= 1'b0; pa <= MSG4_S; pend <= MSG4_E; printing <= 1'b1; end
      else if (queue[5]) begin queue[5] <= 1'b0; pa <= MSG5_S; pend <= MSG5_E; printing <= 1'b1; end
      else if (queue[6]) begin queue[6] <= 1'b0; pa <= MSG6_S; pend <= MSG6_E; printing <= 1'b1; end
    end else if (!tx_busy && !tx_start) begin
      tx_start <= 1'b1;                                   // sends ch (address pa) ...
    end else if (tx_start) begin
      if (pa == pend) printing <= 1'b0; else pa <= pa + 1'b1;   // ... then moves on
    end
  end
endmodule
