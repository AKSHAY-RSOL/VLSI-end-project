// Part III: Fig. 1(i) -- input register, 4-bit CLA, output register (Akshay Gupta Burela, 2025112021)
// a, b, cin are captured at a rising clock edge; their sum appears on sum/cout after the NEXT rising edge.
`timescale 1ns/1ps
module cla4_reg (
  input            clk,
  input      [3:0] a, b,
  input            cin,
  output reg [3:0] sum,
  output reg       cout
);
  reg  [3:0] ra, rb;
  reg        rc;
  wire [3:0] s;
  wire       co;
  cla4 u_add (.a(ra), .b(rb), .cin(rc), .sum(s), .cout(co));
  always @(posedge clk) begin
    ra <= a;  rb <= b;  rc <= cin;     // input register
    sum <= s; cout <= co;              // output register
  end
endmodule
