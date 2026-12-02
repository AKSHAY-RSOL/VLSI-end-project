// Probe mode for an 8-channel logic analyzer. Own adder copies so the 100 MHz self-test is untouched.
// DIV_FAST = 100 is 1 MHz from the 100 MHz clock; DIV_SLOW = 100000 is 1 kHz, which a 24 MHz capture can still show.
// cla4 walks all 512 {c0,b,a}. SIMD repeats the low nibble in both halves and walks both modes (1024 vectors).
// The error flag is registered with the sum so it lines up with the vector on the pins, not the next one.
// Fault flips sum[2] (and sum[6]) when a[3:0] = 1111: 32 Part I vectors, 64 Part II vectors.
// Channels, all from flip-flops, change on one 100 MHz edge. ch1..ch7 are the vector now in the output register.
//   cla4:          clk, c0,   S0 S1 S2 S3, C4,      error
//   SIMD low:      clk, c0,   S0 S1 S2 S3, cout_lo, error
//   SIMD high:     clk, mode, S4 S5 S6 S7, cout,    error
`timescale 1ns/1ps
module la_probe #(parameter DIV_FAST = 100, DIV_SLOW = 100000) (
  input            clk,       // 100 MHz
  input            en_sw,     // probe mode on (off: everything held at 0)
  input            slow_sw,   // 1: DIV_SLOW (about 1 kHz), 0: DIV_FAST (about 1 MHz)
  input            simd_sw,   // 1: SIMD adder, 0: cla4
  input            hi_sw,     // SIMD only: 1 = high nibble + mode, 0 = low nibble + c0
  input            fault_sw,  // inject a fault (demonstration of the error flag)
  output reg [7:0] la = 8'h00
);
  // Two flip-flops: the slide switches are asynchronous to the 100 MHz clock.
  reg  [4:0] sw_m = 0, sw_s = 0;
  always @(posedge clk) begin sw_m <= {fault_sw, hi_sw, simd_sw, slow_sw, en_sw}; sw_s <= sw_m; end
  wire en = sw_s[0], slow = sw_s[1], simd = sw_s[2], hi = sw_s[3], fault = sw_s[4];
  // aclk is high for the first half of the divider period so ch0 is a square wave the analyzer can trigger on.
  reg  [16:0] dcnt = 0;
  wire [16:0] div  = slow ? DIV_SLOW : DIV_FAST;
  wire        tick = en && (dcnt >= div - 1'b1);
  always @(posedge clk)
    if (!en || tick) dcnt <= 0; else dcnt <= dcnt + 1'b1;
  wire        aclk = en && (dcnt < (div >> 1));      // high for the first half period after each update

  // idx[8:0] is every Part I combination. idx[9] is the SIMD mode bit.
  reg  [9:0] idx = 0;
  always @(posedge clk)
    if (!en) idx <= 0; else if (tick) idx <= idx + 1'b1;
  wire [3:0] a_n = idx[3:0], b_n = idx[7:4];
  wire       c_n = idx[8],   m_n = idx[9];

  // up4 / up8 are the names in the hierarchical utilization (4 and 8 LUTs). ra4 and err8 are the timing-report registers.
  reg  [3:0] ra4, rb4;  reg rc4;
  reg  [7:0] ra8, rb8;  reg rc8, rm8;
  wire [3:0] s4;  wire co4;
  wire [7:0] s8;  wire col8, coh8;
  (* keep_hierarchy = "yes" *) cla4        up4 (.a(ra4), .b(rb4), .cin(rc4), .sum(s4), .cout(co4));
  (* keep_hierarchy = "yes" *) simd_adder8 up8 (.a(ra8), .b(rb8), .cin(rc8), .simd_mode(rm8), .sum(s8), .cout_lo(col8), .cout(coh8));
  // optional fault after the adder (before the output register and the comparison)
  wire       fa4 = fault && (ra4 == 4'hF);
  wire       fa8 = fault && (ra8[3:0] == 4'hF);
  wire [3:0] s4f = s4 ^ {1'b0, fa4, 2'b00};
  wire [7:0] s8f = s8 ^ {1'b0, fa8, 3'b000, fa8, 2'b00};
  // behavioural reference of the vector in the input register
  wire [4:0] r4   = ra4 + rb4 + rc4;
  wire [8:0] r8f  = ra8 + rb8 + rc8;                   // 8-bit mode
  wire [4:0] r8l  = ra8[3:0] + rb8[3:0] + rc8;         // CLA0 (both modes)
  wire [4:0] r8h  = ra8[7:4] + rb8[7:4];               // CLA1 in SIMD mode (carry in forced to 0)
  wire [9:0] r8   = rm8 ? {r8h[4], r8l[4], r8h[3:0], r8l[3:0]} : {r8f[8], r8l[4], r8f[7:0]};   // {cout, cout_lo, sum}
  reg  [3:0] q4;  reg qc4;
  reg  [7:0] q8;  reg ql8, qh8;
  reg        qcin4, qcin8, qm8;                         // c0 and mode of the vector now in the output register
  reg        err4, err8;
  always @(posedge clk)
    if (!en) begin
      ra4 <= 0; rb4 <= 0; rc4 <= 0; ra8 <= 0; rb8 <= 0; rc8 <= 0; rm8 <= 0;
      q4 <= 0; qc4 <= 0; q8 <= 0; ql8 <= 0; qh8 <= 0; qcin4 <= 0; qcin8 <= 0; qm8 <= 0; err4 <= 0; err8 <= 0;
    end else if (tick) begin
      ra4 <= a_n;         rb4 <= b_n;         rc4 <= c_n;                    // input registers
      ra8 <= {a_n, a_n};  rb8 <= {b_n, b_n};  rc8 <= c_n;  rm8 <= m_n;
      q4  <= s4f;  qc4 <= co4;  qcin4 <= rc4;                                // output registers
      q8  <= s8f;  ql8 <= col8; qh8 <= coh8; qcin8 <= rc8; qm8 <= rm8;
      err4 <= ({co4, s4f} != r4);                                            // error flag, same vector
      err8 <= ({coh8, col8, s8f} != r8);
    end

  // One output register so all eight pins change on the same clock edge.
  reg [7:0] la_d;
  always @(*) begin
    if (!simd)   la_d = {err4, qc4,  q4,      qcin4, aclk};
    else if (!hi) la_d = {err8, ql8,  q8[3:0], qcin8, aclk};
    else          la_d = {err8, qh8,  q8[7:4], qm8,   aclk};
    if (!en) la_d = 8'h00;
  end
  always @(posedge clk) la <= la_d;
endmodule
