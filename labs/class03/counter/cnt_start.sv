// The counter of this class with one change: the reset value is a parameter.
//   GAP = g > 0  resets to 2^(W-1) - g: g enabled cycles before the top bit is set.
//   GAP = 0      resets to zero: the same design as cnt.sv.
// With GAP > 0 this is NOT the design under verification. It is a second design,
// written to make a short trace. See the lab page for what that trace lets you claim.
// The values used in the class (W = 20, GAP = 3) are the defaults.
module cnt #(
  parameter int W   = 20,
  parameter int GAP = 3
) (
  input  logic         clk_i,
  input  logic         rst_ni,
  input  logic         en_i,
  output logic [W-1:0] q_o
);
  localparam logic [W-1:0] TOP = {1'b1, {(W-1){1'b0}}};
  localparam logic [W-1:0] RST = (GAP == 0) ? '0 : TOP - W'(GAP);

  always_ff @(posedge clk_i or negedge rst_ni)
    if (!rst_ni)   q_o <= RST;
    else if (en_i) q_o <= q_o + 1'b1;
endmodule
