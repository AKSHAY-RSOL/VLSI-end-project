// Part III, alternative coding for the FPGA experiment (Akshay Gupta Burela, 2025112021):
// same ports and behaviour as ../../simd_adder8.v (tb_simd8.v: 0 errors), written as ONE 9-bit carry chain with a
// "gap" bit between the two nibbles:  {a[7:4], k, a[3:0]} + {b[7:4], 0, b[3:0]} + cin  with k = ~simd_mode.
// The carry out of the gap bit is k & c4 = c4 & ~simd_mode, i.e. exactly the carry-gating cell, and the gap bit's
// sum is k ^ c4, so c4 (cout_lo) = sum_gap ^ k.  Vivado maps the whole adder onto the CARRY4 chain.
`timescale 1ns/1ps
module simd_adder8 (
  input  [7:0] a, b,
  input        cin,
  input        simd_mode,
  output [7:0] sum,
  output       cout_lo,
  output       cout
);
  wire       k = ~simd_mode;
  wire [9:0] t = {1'b0, a[7:4], k, a[3:0]} + {1'b0, b[7:4], 1'b0, b[3:0]} + cin;
  assign sum     = {t[8:5], t[3:0]};
  assign cout    = t[9];
  assign cout_lo = t[4] ^ k;
endmodule

// baseline for comparison (same ports as in ../../simd_adder8.v)
module cla8_baseline (
  input  [7:0] a, b,
  input        cin,
  output [7:0] sum,
  output       cout
);
  assign {cout, sum} = a + b + cin;
endmodule
