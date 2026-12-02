// Part III: testbench for the 4-bit CLA (combinational and registered) (Akshay Gupta Burela, 2025112021)
// 1) directed vectors (shown in the waveform, one every 10 ns), 2) all 512 input combinations checked
// against a + b + cin, 3) registered version (Fig. 1(i)): result must appear two clock edges after the inputs.
`timescale 1ns/1ps
module tb_cla4;
  reg  [3:0] a, b;
  reg        cin;
  wire [3:0] sum;
  wire       cout;
  integer    i, errors;

  cla4 dut (.a(a), .b(b), .cin(cin), .sum(sum), .cout(cout));

  // registered version
  reg        clk = 0;
  wire [3:0] rsum;
  wire       rcout;
  cla4_reg rdut (.clk(clk), .a(a), .b(b), .cin(cin), .sum(rsum), .cout(rcout));

  task check;
    begin
      #10;
      if ({cout, sum} !== a + b + cin) begin
        errors = errors + 1;
        $display("ERROR: a=%b b=%b cin=%b -> cout=%b sum=%b (expected %0d)", a, b, cin, cout, sum, a + b + cin);
      end
    end
  endtask

  task show;   // directed vector: apply, wait, print
    input [3:0] ta, tb; input tc; input [8*40-1:0] why;
    begin
      a = ta; b = tb; cin = tc;
      check;
      $display("%t ns  a=%b b=%b cin=%b | cout=%b sum=%b (=%2d)", $time, a, b, cin, cout, sum, {cout, sum});
    end
  endtask

  initial begin
    $timeformat(-9, 0, "", 6);
    $dumpfile("tb_cla4.vcd");
    $dumpvars(0, tb_cla4);
    errors = 0;
    show(4'b0000, 4'b0000, 0, "all zero");
    show(4'b1111, 4'b0000, 0, "P = 1111, G = 0000");
    show(4'b1111, 4'b0000, 1, "worst case: cin ripples to cout");
    show(4'b1111, 4'b0000, 0, "worst case, opposite direction");
    show(4'b0101, 4'b1010, 1, "P = 1111 again, carry chain");
    show(4'b1111, 4'b1111, 1, "all generate: 15+15+1 = 31");
    show(4'b1000, 4'b1000, 0, "only G3: cout = 1, sum = 0");
    show(4'b0111, 4'b0001, 0, "g0 carry ripples to bit 3");
    show(4'b1001, 4'b0110, 1, "9 + 6 + 1 = 16");
    show(4'b0011, 4'b0101, 0, "3 + 5 = 8");
    show(4'b1010, 4'b0101, 0, "10 + 5 = 15");
    show(4'b0110, 4'b0011, 1, "6 + 3 + 1 = 10");
    $display("directed vectors: %0d errors", errors);

    $dumpoff;
    for (i = 0; i < 512; i = i + 1) begin
      {cin, b, a} = i;
      check;
    end
    $display("exhaustive: 512 vectors checked, %0d errors in total", errors);
    $dumpon;

    // a vector applied at a falling edge is captured at the next rising edge and its sum is
    // in the output register one rising edge later -> it is checked two falling edges after it was applied
    a = 0; b = 0; cin = 0;
    @(negedge clk); @(negedge clk);
    for (i = 0; i < 10; i = i + 1) begin
      if (i < 8) begin
        {cin, b, a} = rvec[i];
        rexp[i] = a + b + cin;
      end
      @(negedge clk);
      if (i >= 1 && i <= 8) begin   // vector i-1 was applied two falling edges ago
        if ({rcout, rsum} !== rexp[i-1]) begin
          errors = errors + 1;
          $display("ERROR registered: vector %0d expected %0d got %0d", i-1, rexp[i-1], {rcout, rsum});
        end else
          $display("%t ns  registered output = %2d  (vector %0d: a=%b b=%b cin=%b)",
                   $time, {rcout, rsum}, i-1, rvec[i-1][3:0], rvec[i-1][7:4], rvec[i-1][8]);
      end
    end
    $display("TOTAL ERRORS = %0d", errors);
    $finish;
  end

  // test vectors for the registered version, stored as {cin, b, a}
  reg [8:0] rvec [0:7];
  reg [4:0] rexp [0:7];
  initial begin
    rvec[0] = {1'b1, 4'b0000, 4'b1111};   // worst case: 15 + 0 + 1
    rvec[1] = {1'b0, 4'b0000, 4'b1111};
    rvec[2] = {1'b1, 4'b1111, 4'b1111};
    rvec[3] = {1'b0, 4'b0001, 4'b0111};
    rvec[4] = {1'b1, 4'b0110, 4'b1001};
    rvec[5] = {1'b0, 4'b0000, 4'b0000};
    rvec[6] = {1'b1, 4'b0101, 4'b1010};
    rvec[7] = {1'b0, 4'b0101, 4'b0011};
  end

  always #5 clk = ~clk;   // 10 ns clock for the registered version
endmodule
