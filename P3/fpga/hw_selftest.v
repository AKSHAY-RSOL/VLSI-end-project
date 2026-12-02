// Exhaustive hardware self-test of both adders on the FPGA (Akshay Gupta Burela, 2025112021)
// Every input combination is applied at the full 100 MHz board clock through Fig. 1(i) (input register ->
// adder -> output register) and the registered result is compared with a reference (a + b + cin):
//   Part I : cla4,        2^9  = 512 vectors    {cin, b[3:0], a[3:0]}
//   Part II: simd_adder8, 2^18 = 262144 vectors {mode, cin, b[7:0], a[7:0]}
// Pipeline: cycle 1 the vector goes into the input registers, cycle 2 the adder output and the reference
// go into the output registers, cycle 3 they are compared and errors are counted.
// INJECT_FAULT = 1 (simulation only) flips sum bit 2 of the Part I adder when a = 1111, to show the checker works.
`timescale 1ns/1ps
module hw_selftest #(parameter INJECT_FAULT = 0) (
  input             clk,
  input             start,        // one-cycle pulse
  output reg        busy = 1'b0,
  output reg        done = 1'b0,  // one-cycle pulse at the end
  output reg [19:0] err1 = 0,     // Part I errors
  output reg [19:0] err2 = 0      // Part II errors
);
  reg  [18:0] v = 0;              // vector counter
  reg         phase = 1'b0;       // 0 = Part I, 1 = Part II
  reg         gen = 1'b0;         // vectors are being generated
  // stage 1: input registers
  reg  [3:0] a4, b4;  reg c4;
  reg  [7:0] a8, b8;  reg c8, m8;
  reg        val1 = 1'b0, ph1 = 1'b0;
  // adders under test (kept as separate hierarchy so synthesis cannot merge them with the reference)
  wire [3:0] s4;  wire co4;
  wire [7:0] s8;  wire col8, coh8;
  (* keep_hierarchy = "yes" *) cla4        t4 (.a(a4), .b(b4), .cin(c4), .sum(s4), .cout(co4));
  (* keep_hierarchy = "yes" *) simd_adder8 t8 (.a(a8), .b(b8), .cin(c8), .simd_mode(m8), .sum(s8), .cout_lo(col8), .cout(coh8));
  wire [3:0] s4f = (INJECT_FAULT && a4 == 4'hF) ? (s4 ^ 4'b0100) : s4;
  // stage 2: output registers (adder result and reference)
  reg  [4:0] q4, r4;
  reg  [9:0] q8, r8;              // {cout, cout_lo, sum}
  reg        val2 = 1'b0, ph2 = 1'b0;
  wire [8:0] ref8  = a8 + b8 + c8;
  wire [4:0] ref8l = a8[3:0] + b8[3:0] + c8;
  wire [4:0] ref8h = a8[7:4] + b8[7:4];
  always @(posedge clk) begin
    done <= 1'b0;
    // vector generation
    if (start && !busy) begin
      busy <= 1'b1; gen <= 1'b1; phase <= 1'b0; v <= 0; err1 <= 0; err2 <= 0;
    end else if (gen) begin
      if (!phase && v == 19'd511)          begin phase <= 1'b1; v <= 0; end
      else if (phase && v == 19'h3FFFF)   gen <= 1'b0;
      else                                 v <= v + 1'b1;
    end
    // stage 1
    val1 <= gen; ph1 <= phase;
    {c4, b4, a4} <= v[8:0];
    {m8, c8, b8, a8} <= v[17:0];
    // stage 2
    val2 <= val1; ph2 <= ph1;
    q4 <= {co4, s4f};
    r4 <= a4 + b4 + c4;
    q8 <= {coh8, col8, s8};
    r8 <= m8 ? {ref8h[4], ref8l[4], ref8h[3:0], ref8l[3:0]} : {ref8[8], ref8l[4], ref8[7:0]};   // cout_lo = carry out of the low 4 bits
    // stage 3: compare
    if (val2) begin
      if (!ph2 && q4 != r4) err1 <= err1 + 1'b1;
      if ( ph2 && q8 != r8) err2 <= err2 + 1'b1;
    end
    if (busy && !gen && !val1 && !val2) begin busy <= 1'b0; done <= 1'b1; end
  end
endmodule
