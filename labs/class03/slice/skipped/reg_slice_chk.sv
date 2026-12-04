// Checker for the output side of reg_slice. Bound to the design; the RTL is not edited.
module reg_slice_chk #(parameter int W = 8) (
  input logic         clk_i,
  input logic         rst_ni,
  input logic         valid_i,
  input logic         ready_o,
  input logic         vld,
  input logic         rdy,
  input logic [W-1:0] data_o
);
  // A word that is offered and not taken is still offered in the next cycle.
  a_valid_held: assert property (@(posedge clk_i) disable iff (!rst_ni)
      (vld && !rdy) |=> vld);

  // Sanity: a transfer happens, and a word is made to wait.
  c_transfer: cover property (@(posedge clk_i) disable iff (!rst_ni) vld && rdy);
  c_waiting:  cover property (@(posedge clk_i) disable iff (!rst_ni) vld && !rdy);
endmodule

