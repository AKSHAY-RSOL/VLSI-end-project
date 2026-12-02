// Part III: testbench for the SIMD-reconfigurable 8-bit adder (Akshay Gupta Burela, 2025112021)
// 1) directed vectors in both modes (shown in the waveform), 2) exhaustive check in both modes:
//    2 modes x 2^17 input combinations = 262144 vectors against a reference model,
// 3) baseline 8-bit CLA must equal the SIMD adder in 8-bit mode.
`timescale 1ns/1ps
module tb_simd8;
  reg  [7:0] a, b;
  reg        cin, mode;
  wire [7:0] sum, bsum;
  wire       cout_lo, cout, bcout;
  integer    i, m, errors;
  reg  [8:0] exp8;
  reg  [4:0] explo, exphi;

  simd_adder8   dut  (.a(a), .b(b), .cin(cin), .simd_mode(mode), .sum(sum), .cout_lo(cout_lo), .cout(cout));
  cla8_baseline base (.a(a), .b(b), .cin(cin), .sum(bsum), .cout(bcout));

  // reference model of both modes
  task check;
    begin
      #10;
      if (mode == 1'b0) begin
        exp8 = a + b + cin;
        if ({cout, sum} !== exp8 || {bcout, bsum} !== exp8) begin
          errors = errors + 1;
          $display("ERROR 8-bit mode: a=%h b=%h cin=%b -> %h (baseline %h), expected %h", a, b, cin, {cout, sum}, {bcout, bsum}, exp8);
        end
      end else begin
        explo = a[3:0] + b[3:0] + cin;
        exphi = a[7:4] + b[7:4];          // inter-block carry forced to 0
        if ({cout_lo, sum[3:0]} !== explo || {cout, sum[7:4]} !== exphi) begin
          errors = errors + 1;
          $display("ERROR SIMD mode: a=%h b=%h cin=%b -> hi %b_%h lo %b_%h, expected hi %h lo %h",
                   a, b, cin, cout, sum[7:4], cout_lo, sum[3:0], exphi, explo);
        end
      end
    end
  endtask

  task show;
    input tm; input [7:0] ta, tb; input tc; input [8*44-1:0] why;
    begin
      mode = tm; a = ta; b = tb; cin = tc;
      check;
      if (mode == 1'b0)
        $display("%t ns  8-bit  a=%h b=%h cin=%b | cout=%b sum=%h (=%3d)",
                 $time, a, b, cin, cout, sum, {cout, sum});
      else
        $display("%t ns  SIMD   a=%h b=%h cin=%b | hi: cout=%b sum=%h (=%2d)  lo: cout_lo=%b sum=%h (=%2d)",
                 $time, a, b, cin, cout, sum[7:4], {cout, sum[7:4]}, cout_lo, sum[3:0], {cout_lo, sum[3:0]});
    end
  endtask

  initial begin
    $timeformat(-9, 0, "", 6);
    $dumpfile("tb_simd8.vcd");
    $dumpvars(0, tb_simd8);
    errors = 0;
    show(0, 8'hFF, 8'h00, 1, "8-bit worst case: carry from bit 0 to cout");
    show(0, 8'hFF, 8'h00, 0, "8-bit worst case, opposite direction");
    show(1, 8'hFF, 8'h00, 1, "SIMD: same inputs, carry must stop at bit 3");
    show(1, 8'hFF, 8'h00, 0, "SIMD: 15+0 | 15+0");
    show(0, 8'h0F, 8'h01, 0, "8-bit: 15 + 1 = 16 (carry into high nibble)");
    show(1, 8'h0F, 8'h01, 0, "SIMD: low 15+1 = 16 -> cout_lo, high 0+0");
    show(0, 8'h7A, 8'h3C, 1, "8-bit: 122 + 60 + 1 = 183");
    show(1, 8'h7A, 8'h3C, 1, "SIMD: high 7+3 = 10, low 10+12+1 = 23");
    show(0, 8'hFF, 8'hFF, 1, "8-bit: 255 + 255 + 1 = 511");
    show(1, 8'hFF, 8'hFF, 1, "SIMD: high 15+15 = 30, low 15+15+1 = 31");
    show(0, 8'h88, 8'h88, 0, "8-bit: 136 + 136 = 272");
    show(1, 8'h88, 8'h88, 0, "SIMD: 8+8 = 16 in both halves");
    $display("directed vectors: %0d errors", errors);

    $dumpoff;
    for (m = 0; m < 2; m = m + 1)
      for (i = 0; i < 131072; i = i + 1) begin
        mode = m;
        {cin, b, a} = i;
        check;
      end
    $display("exhaustive: 262144 vectors checked, %0d errors in total", errors);
    $dumpon;
    $display("TOTAL ERRORS = %0d", errors);
    $finish;
  end
endmodule
