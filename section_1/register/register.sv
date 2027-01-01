module register
(
    input logic clk,
    input logic a, en, n_rst,
    output logic b
);

always_ff @(posedge clk, negedge n_rst) begin
    if(!n_rst) b <= 1'b0;
    else if(en) b<=a;
end

endmodule
