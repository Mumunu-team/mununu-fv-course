module tog_f (input logic clk_i, input logic en_i);
  logic rst_ni = 1'b0; logic a_o, b_o;
  always_ff @(posedge clk_i) rst_ni <= 1'b1;
  tog i_tog (.*);
  always_ff @(posedge clk_i) if (rst_ni) a_same: assert (a_o == b_o);
endmodule
