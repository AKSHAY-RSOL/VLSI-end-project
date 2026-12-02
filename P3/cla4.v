// Part III: 4-bit carry look-ahead adder, behavioural description (Akshay Gupta Burela, 2025112021)
//   p_i = a_i ^ b_i,  g_i = a_i & b_i,  c_(i+1) = g_i | p_i & c_i  expanded so every carry depends
//   only on p, g and cin (look-ahead), sum_i = p_i ^ c_i
`timescale 1ns/1ps
module cla4 (
  input  [3:0] a, b,
  input        cin,
  output reg [3:0] sum,
  output reg       cout
);
  reg [3:0] p, g;
  reg [4:0] c;
  always @(*) begin
    p = a ^ b;
    g = a & b;
    c[0] = cin;
    c[1] = g[0] | (p[0] & c[0]);
    c[2] = g[1] | (p[1] & g[0]) | (p[1] & p[0] & c[0]);
    c[3] = g[2] | (p[2] & g[1]) | (p[2] & p[1] & g[0]) | (p[2] & p[1] & p[0] & c[0]);
    c[4] = g[3] | (p[3] & g[2]) | (p[3] & p[2] & g[1]) | (p[3] & p[2] & p[1] & g[0])
               | (p[3] & p[2] & p[1] & p[0] & c[0]);
    sum  = p ^ c[3:0];
    cout = c[4];
  end
endmodule
