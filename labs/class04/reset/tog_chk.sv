module tog_chk (input logic clk_i, input logic rst_ni, input logic en_i, input logic a_o, input logic b_o);
  a_same: assert property (@(posedge clk_i) disable iff (!rst_ni) a_o == b_o);
endmodule

bind tog tog_chk i_chk (.*);
