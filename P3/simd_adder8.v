// Part III: SIMD-reconfigurable 8-bit adder built from two 4-bit CLAs (Akshay Gupta Burela, 2025112021)
//   simd_mode = 0 : one 8-bit adder      {cout, sum} = a + b + cin
//   simd_mode = 1 : two 4-bit adders     {cout_lo, sum[3:0]} = a[3:0] + b[3:0] + cin
//                                        {cout,    sum[7:4]} = a[7:4] + b[7:4]       (inter-block carry forced to 0)
`timescale 1ns/1ps
module simd_adder8 (
  input  [7:0] a, b,
  input        cin,
  input        simd_mode,
  output [7:0] sum,
  output       cout_lo,   // carry out of CLA0 (the low 4-bit result's carry in dual 4-bit mode)
  output       cout       // carry out of CLA1
);
  wire c4;                              // Cout of CLA0
  wire cin_hi = c4 & ~simd_mode;        // carry-gating cell: passes c4 in 8-bit mode, forces 0 in SIMD mode
  cla4 cla0 (.a(a[3:0]), .b(b[3:0]), .cin(cin),    .sum(sum[3:0]), .cout(c4));
  cla4 cla1 (.a(a[7:4]), .b(b[7:4]), .cin(cin_hi), .sum(sum[7:4]), .cout(cout));
  assign cout_lo = c4;
endmodule

// baseline for comparison: the same two CLAs with Cout0 wired straight to Cin1 (no gating)
module cla8_baseline (
  input  [7:0] a, b,
  input        cin,
  output [7:0] sum,
  output       cout
);
  wire c4;
  cla4 cla0 (.a(a[3:0]), .b(b[3:0]), .cin(cin), .sum(sum[3:0]), .cout(c4));
  cla4 cla1 (.a(a[7:4]), .b(b[7:4]), .cin(c4),  .sum(sum[7:4]), .cout(cout));
endmodule
