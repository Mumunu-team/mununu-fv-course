// A sender written for the course. It offers a word whenever it has one and the FIFO has room.
module sender #(parameter int W = 8) (
  input  logic         clk_i,
  input  logic         rst_ni,
  input  logic         have_i,   // the sender has a word to send
  input  logic         full_i,
  output logic         push_o,
  output logic [W-1:0] data_o
);
  assign push_o = have_i && !full_i;
  always_ff @(posedge clk_i or negedge rst_ni)
    if (!rst_ni)     data_o <= '0;
    else if (push_o) data_o <= data_o + 1'b1;
endmodule
