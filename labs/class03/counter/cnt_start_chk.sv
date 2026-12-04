// The property of this class, alone, for the counter that starts near the target.
module cnt_start_chk #(
  parameter int W = 200
) (
  input logic         clk_i,
  input logic         rst_ni,
  input logic         en_i,
  input logic [W-1:0] q_o
);
  a_never_top: assert property (@(posedge clk_i) disable iff (!rst_ni) !q_o[W-1]);
endmodule

bind cnt cnt_start_chk #(.W(W)) i_chk (.*);
