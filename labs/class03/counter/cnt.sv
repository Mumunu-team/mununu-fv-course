module cnt #(parameter int W = 200) (input logic clk_i, rst_ni, en_i, output logic [W-1:0] q_o);
  always_ff @(posedge clk_i or negedge rst_ni)
    if (!rst_ni) q_o <= '0;
    else if (en_i) q_o <= q_o + 1'b1;
endmodule
