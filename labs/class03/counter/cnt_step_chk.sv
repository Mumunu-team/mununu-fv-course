// The step lemmas of the counter: with enable it goes to its value plus one,
// without enable it keeps its value. They say how the counter moves, from any value.
module cnt_step_chk #(
  parameter int W = 200
) (
  input logic         clk_i,
  input logic         rst_ni,
  input logic         en_i,
  input logic [W-1:0] q_o
);
  a_step: assert property (@(posedge clk_i) disable iff (!rst_ni)
            en_i |=> q_o == $past(q_o) + 1'b1);
  a_hold: assert property (@(posedge clk_i) disable iff (!rst_ni)
            !en_i |=> q_o == $past(q_o));
endmodule

bind cnt cnt_step_chk #(.W(W)) i_step_chk (.*);
