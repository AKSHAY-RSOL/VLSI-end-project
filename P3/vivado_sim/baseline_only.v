// The baseline 8-bit CLA alone (same as in ../simd_adder8.v), for the post-synthesis simulation of simd_adder8,
// where simd_adder8 itself comes from the synthesised netlist. (Akshay Gupta Burela, 2025112021)
`timescale 1ns/1ps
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
