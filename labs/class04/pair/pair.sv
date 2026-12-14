// The sender and the FIFO together. The receiver is still outside: pop_i is free.
module pair #(parameter int W = 8, parameter int DEPTH = 4) (
  input  logic         clk_i,
  input  logic         rst_ni,
  input  logic         have_i,
  input  logic         pop_i,
  output logic [W-1:0] data_o,
  output logic         empty_o
);
  logic push, full;
  logic [W-1:0] data;
  sender #(.W(W)) i_sender (.clk_i, .rst_ni, .have_i, .full_i(full), .push_o(push), .data_o(data));
  fifo #(.W(W), .DEPTH(DEPTH)) i_fifo (.clk_i, .rst_ni, .push_i(push), .data_i(data), .pop_i, .data_o, .full_o(full), .empty_o);
endmodule
