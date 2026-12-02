// Part III, alternative coding for the FPGA experiment (Akshay Gupta Burela, 2025112021):
// the same 4-bit adder function as ../../cla4.v, written with the + operator so that Vivado maps it onto the
// FPGA's dedicated carry chain (CARRY4) instead of building the look-ahead equations from LUTs.
// Ports and behaviour are identical (tb_cla4.v: 0 errors).
`timescale 1ns/1ps
module cla4 (
  input  [3:0] a, b,
  input        cin,
  output [3:0] sum,
  output       cout
);
  assign {cout, sum} = a + b + cin;
endmodule
