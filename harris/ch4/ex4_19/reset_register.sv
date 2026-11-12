module reset_register(
    input logic clk,
    input logic reset,
    input logic in,
    input logic en,
    output logic out
);

    always_ff @(posedge clk, posedge reset) begin
        if(reset) out<=1'b0;
        else if(en) out <= in;
    end

endmodule
