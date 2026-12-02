// Part III: registered SIMD adder (input and output registers, same timing as Fig. 1(i)) (Akshay Gupta Burela, 2025112021)
`timescale 1ns/1ps
module simd_adder8_reg (
  input            clk,
  input      [7:0] a, b,
  input            cin, simd_mode,
  output reg [7:0] sum,
  output reg       cout_lo, cout
);
  reg  [7:0] ra, rb;
  reg        rc, rm;
  wire [7:0] s;
  wire       cl, ch;
  simd_adder8 u_add (.a(ra), .b(rb), .cin(rc), .simd_mode(rm), .sum(s), .cout_lo(cl), .cout(ch));
  always @(posedge clk) begin
    ra <= a; rb <= b; rc <= cin; rm <= simd_mode;
    sum <= s; cout_lo <= cl; cout <= ch;
  end
endmodule
