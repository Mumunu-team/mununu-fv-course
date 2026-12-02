// Valid/ready register slice, one entry. Written for the course.
// PLANTED BUG: valid_o follows valid_i even while a word is waiting.
module reg_slice #(parameter int W = 8) (
  input  logic         clk_i,
  input  logic         rst_ni,
  input  logic         valid_i,
  output logic         ready_o,
  input  logic [W-1:0] data_i,
  output logic         valid_o,
  input  logic         ready_i,
  output logic [W-1:0] data_o
);
  // The slice accepts a word when it is empty or is being emptied.
  assign ready_o = !valid_o || ready_i;

  always_ff @(posedge clk_i or negedge rst_ni) begin
    if (!rst_ni) begin
      valid_o <= 1'b0;
      data_o  <= '0;
    end else begin
      valid_o <= valid_i;
      if (valid_i && ready_o) data_o <= data_i;
    end
  end
endmodule
