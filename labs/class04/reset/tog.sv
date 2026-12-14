// A toggle register with no reset, and one with a reset.
module tog (
  input  logic clk_i,
  input  logic rst_ni,
  input  logic en_i,
  output logic a_o,
  output logic b_o
);
  logic a_q, b_q;
  always_ff @(posedge clk_i) if (en_i) a_q <= !a_q;          // no reset
  always_ff @(posedge clk_i or negedge rst_ni)
    if (!rst_ni) b_q <= 1'b0; else if (en_i) b_q <= !b_q;
  assign a_o = a_q; assign b_o = b_q;
endmodule
