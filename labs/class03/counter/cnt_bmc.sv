// A wrapper for the bounded search of this class (mununu btor2 verify --bmc-only).
// That command reads immediate assertions, so the property of the class is written
// here in that form: once out of reset, the top bit is not set.
// The wrapper drives the reset itself: active in the first cycle, inactive after it.
module cnt_bmc #(
  parameter int W = 200
) (
  input logic clk_i,
  input logic en_i
);
  logic         rst_ni = 1'b0;
  logic [W-1:0] q_o;

  always_ff @(posedge clk_i) rst_ni <= 1'b1;

  cnt #(.W(W)) i_cnt (.*);

  always_ff @(posedge clk_i)
    if (rst_ni) a_never_top: assert (!q_o[W-1]);
endmodule
