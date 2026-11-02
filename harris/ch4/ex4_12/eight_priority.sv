module eight_priority(
    input logic [7:0] a,
    output logic [7:0] b
);

always_comb begin
    unique casez(a)
        8'b1???????: b = 8'b10000000;
        8'b01??????: b = 8'b01000000;
        8'b001?????: b = 8'b00100000;
        8'b0001????: b = 8'b00010000;
        8'b00001???: b = 8'b00001000;
        8'b000001??: b = 8'b00000100;
        8'b0000001?: b = 8'b00000010;
        8'b00000001: b = 8'b00000001;
        8'b00000000: b = 8'b00000000;
        default: b = 8'bxxxxxxxx;
    endcase
end

endmodule
