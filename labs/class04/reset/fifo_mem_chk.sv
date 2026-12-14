// One property that reads the memory before anything was pushed.
module fifo_mem_chk #(parameter int W = 8) (
  input logic clk_i,
  input logic rst_ni,
  input logic push_i,
  input logic [W-1:0] data_o
);
  logic pushed_q;
  always_ff @(posedge clk_i or negedge rst_ni)
    if (!rst_ni) pushed_q <= 1'b0; else if (push_i) pushed_q <= 1'b1;
  a_mem_zero: assert property (@(posedge clk_i) disable iff (!rst_ni) !pushed_q |-> data_o == '0);
endmodule

bind fifo fifo_mem_chk #(.W(W)) i_chk (.*);
