module seven_display(
    input logic [3:0] a,
    output logic [6:0] b
);
    always_comb begin : decoder
        case(a)
            4'd0:  b = 7'b0111111; 
            4'd1:  b = 7'b0000110;
            4'd2:  b = 7'b1011011;
            4'd3:  b = 7'b1001111;
            4'd4:  b = 7'b1100110;
            4'd5:  b = 7'b1101101;
            4'd6:  b = 7'b1111101;
            4'd7:  b = 7'b0000111;
            4'd8:  b = 7'b1111111;
            4'd9:  b = 7'b1101111;
            4'd10: b = 7'b1110111;
            4'd11: b = 7'b1111100;
            4'd12: b = 7'b0111001;
            4'd13: b = 7'b1011110;
            4'd14: b = 7'b1111001;
            4'd15: b = 7'b1110001;
            default: b = 7'bxxxxxxx;
        endcase
    end
endmodule
