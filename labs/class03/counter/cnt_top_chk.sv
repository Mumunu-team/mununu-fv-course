module cnt_top_chk #(parameter int W = 200) (input logic clk_i, rst_ni, en_i, input logic [W-1:0] q_o);
  a_never_top: assert property (@(posedge clk_i) disable iff (!rst_ni) !q_o[W-1]);
  c_counts:    cover  property (@(posedge clk_i) disable iff (!rst_ni) q_o == 3);
endmodule
bind cnt cnt_top_chk #(.W(W)) i_chk (.*);
