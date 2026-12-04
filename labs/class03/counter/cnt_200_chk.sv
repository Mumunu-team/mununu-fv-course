module cnt_200_chk #(parameter int W = 8) (input logic clk_i, rst_ni, en_i, input logic [W-1:0] q_o);
  a_never_200: assert property (@(posedge clk_i) disable iff (!rst_ni) q_o != 200);
  c_counts:    cover  property (@(posedge clk_i) disable iff (!rst_ni) q_o == 3);
endmodule
bind cnt cnt_200_chk #(.W(W)) i_chk (.*);
