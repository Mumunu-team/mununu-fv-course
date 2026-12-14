// Checker for the FIFO. Bound to the design; the RTL is not edited.
// Each property carries the id of its row in the plan.
module fifo_chk #(parameter int DEPTH = 4) (
  input logic clk_i,
  input logic rst_ni,
  input logic push_i,
  input logic pop_i,
  input logic full_o,
  input logic empty_o,
  input logic [$clog2(DEPTH):0] count_q   // internal register, for D1 only
);

  // E1, E2: the rules for the neighbours.
  m_no_push_full: assume property (@(posedge clk_i) disable iff (!rst_ni) full_o |-> !push_i);
  m_no_pop_empty: assume property (@(posedge clk_i) disable iff (!rst_ni) empty_o |-> !pop_i);

  // R1: right after reset the FIFO is empty and not full.
  // first_q is 1 only in the first cycle after reset.
  logic first_q;
  always_ff @(posedge clk_i or negedge rst_ni)
    if (!rst_ni) first_q <= 1'b1; else first_q <= 1'b0;
  a_reset_empty: assert property (@(posedge clk_i) disable iff (!rst_ni) first_q |-> (empty_o && !full_o));

  // R2: never full and empty at once.
  a_not_both:    assert property (@(posedge clk_i) disable iff (!rst_ni) !(full_o && empty_o));
  // R3: a full FIFO stays full until a pop.
  a_full_stays:  assert property (@(posedge clk_i) disable iff (!rst_ni) (full_o && !pop_i) |=> full_o);
  // R4: an empty FIFO stays empty until a push.
  a_empty_stays: assert property (@(posedge clk_i) disable iff (!rst_ni) (empty_o && !push_i) |=> empty_o);
  // R5: a push into an empty FIFO makes it non-empty.
  a_push_fills:  assert property (@(posedge clk_i) disable iff (!rst_ni) (empty_o && push_i) |=> !empty_o);
  // R6: a pop from a full FIFO makes it not full.
  a_pop_frees:   assert property (@(posedge clk_i) disable iff (!rst_ni) (full_o && pop_i) |=> !full_o);
  // D1, from the designer: the count never exceeds the depth.
  a_count_max:   assert property (@(posedge clk_i) disable iff (!rst_ni) count_q <= DEPTH);

  // Added by a colleague: "the FIFO is full only right after a push."
  a_full_after_push: assert property (@(posedge clk_i) disable iff (!rst_ni) full_o |-> $past(push_i));

  // The situations the properties talk about can happen.
  c_full:      cover property (@(posedge clk_i) disable iff (!rst_ni) full_o);
  c_not_empty: cover property (@(posedge clk_i) disable iff (!rst_ni) !empty_o);
  c_pop_full:  cover property (@(posedge clk_i) disable iff (!rst_ni) full_o && pop_i);
  c_pop:       cover property (@(posedge clk_i) disable iff (!rst_ni) !empty_o && pop_i);
endmodule

bind fifo fifo_chk #(.DEPTH(DEPTH)) i_chk (.*);
