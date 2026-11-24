module detect_o_rama(
    input logic clk,
    input logic reset,
    input logic a,b,
    output logic z,  
)

typedef enum logic {S0,S1} statetype;
statetype state, nextstate;

always_ff @(posedge clk, posedge reset) begin
    if(reset) state <= S0;
    else state <= nextstate;
end

always_comb begin
    case(state)
    S0: nextstate = a ? S1: S0;
    S1: nextstate = a ? S1: S0;
    default: nextstate = S0;
    endcase
end

always_comb begin
    case (state)
        S0:      z = a & b;   
        S1:      z = a | b;
        default: z = 1'b0;
    endcase
end

endmodule
