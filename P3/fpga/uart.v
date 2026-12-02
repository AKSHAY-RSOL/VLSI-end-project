// 8N1 UART. DIV = 868 because 100e6/115200 = 868.06; the 0.06 cycle error stays under half a bit over a 10-bit frame.
`timescale 1ns/1ps
module uart_tx #(parameter DIV = 868) (
  input        clk,
  input        start,      // one-cycle pulse: send data (ignored while busy)
  input  [7:0] data,
  output reg   tx = 1'b1,
  output       busy
);
  reg [8:0]  sh = 9'h1FF;  // data bits then the stop bit
  reg [3:0]  nbit = 0;     // bit periods left: 10 = start bit ... 1 = stop bit
  reg [15:0] cnt = 0;
  assign busy = (nbit != 0);
  always @(posedge clk) begin
    if (!busy) begin
      if (start) begin tx <= 1'b0; sh <= {1'b1, data}; nbit <= 4'd10; cnt <= 0; end
    end else if (cnt == DIV - 1) begin
      cnt <= 0; nbit <= nbit - 1'b1;
      if (nbit > 1) begin tx <= sh[0]; sh <= {1'b1, sh[8:1]}; end
    end else cnt <= cnt + 1'b1;
  end
endmodule

module uart_rx #(parameter DIV = 868) (
  input            clk,
  input            rx,
  output reg       valid = 1'b0,   // one-cycle pulse when data holds a new byte
  output reg [7:0] data = 8'h00
);
  reg [1:0]  sync = 2'b11;
  reg [15:0] cnt = 0;
  reg [3:0]  nbit = 0;
  reg [7:0]  sh = 0;
  reg        active = 1'b0;
  wire       r = sync[1];
  always @(posedge clk) begin
    sync <= {sync[0], rx};
    valid <= 1'b0;
    if (!active) begin
      if (!r) begin active <= 1'b1; cnt <= DIV / 2; nbit <= 0; end      // start bit edge: sample in the bit centres
    end else if (cnt == DIV - 1) begin
      cnt <= 0;
      if (nbit == 0) begin
        if (r) active <= 1'b0;                                           // false start
        nbit <= 1;
      end else if (nbit <= 8) begin
        sh <= {r, sh[7:1]}; nbit <= nbit + 1'b1;
      end else begin
        active <= 1'b0; if (r) begin data <= sh; valid <= 1'b1; end      // stop bit
      end
    end else cnt <= cnt + 1'b1;
  end
endmodule
