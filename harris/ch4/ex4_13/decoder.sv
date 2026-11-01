module decoder(
    input logic [1:0] a,
    output logic [3:0] b
    );
    
    always_comb begin
        case(a)
            2'b0: b = 4'b0001;
            2'b1: b = 4'b0010;
            2'b10: b = 4'b0100;
            2'b11: b = 4'b1000;
        endcase

    end 
    
endmodule
