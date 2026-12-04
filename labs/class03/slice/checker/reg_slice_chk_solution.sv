// Checker for the output side of reg_slice. Bound to the design; the RTL is not edited.
module reg_slice_chk #(parameter int W = 8) (
  input logic         clk_i,
  input logic         rst_ni,
  input logic         valid_i,
  input logic         ready_o,
  input logic         valid_o,
  input logic         ready_i,
  input logic [W-1:0] data_o
);
  // A word that is offered and not taken is still offered in the next cycle.
  a_valid_held: assert property (@(posedge clk_i) disable iff (!rst_ni)
      (valid_o && !ready_i) |=> valid_o);

  // While it waits, the word does not change.
  a_data_stable: assert property (@(posedge clk_i) disable iff (!rst_ni)
      (valid_o && !ready_i) |=> $stable(data_o));

  // Sanity: a transfer happens, and a word is made to wait.
  c_transfer: cover property (@(posedge clk_i) disable iff (!rst_ni) valid_o && ready_i);
  c_waiting:  cover property (@(posedge clk_i) disable iff (!rst_ni) valid_o && !ready_i);
endmodule

bind reg_slice reg_slice_chk #(.W(W)) i_chk (.*);
