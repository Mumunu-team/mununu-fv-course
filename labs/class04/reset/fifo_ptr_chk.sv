// One property that reads the read pointer.
module fifo_ptr_chk #(parameter int DEPTH = 4) (
  input logic clk_i,
  input logic rst_ni,
  input logic push_i,
  input logic pop_i,
  input logic full_o,
  input logic empty_o,
  input logic [$clog2(DEPTH)-1:0] wptr_q,
  input logic [$clog2(DEPTH)-1:0] rptr_q
);
  m_no_push_full: assume property (@(posedge clk_i) disable iff (!rst_ni) full_o |-> !push_i);
  m_no_pop_empty: assume property (@(posedge clk_i) disable iff (!rst_ni) empty_o |-> !pop_i);
  // When the FIFO is empty the two pointers are equal.
  a_ptrs_empty: assert property (@(posedge clk_i) disable iff (!rst_ni) empty_o |-> wptr_q == rptr_q);
  c_full: cover property (@(posedge clk_i) disable iff (!rst_ni) full_o);
endmodule

bind fifo fifo_ptr_chk #(.DEPTH(DEPTH)) i_chk (.*);
