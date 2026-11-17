module jk_ff(
    input logic clk,
    input logic J,K,
    output logic Q
);

always_ff @(posedge clk) begin
    if(J&K) Q<=~Q;
    else if(J) Q<=1'b1;
    else if(K) Q<=1'b0;
end

endmodule
