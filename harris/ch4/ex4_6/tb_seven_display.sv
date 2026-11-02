module tb;
    logic clk = 0, reset = 1;
    logic [3:0] a;
    logic [6:0] b, b_expected;
    int fd,vectornum=0,errors=0;

    seven_display dut(.a(a),.b(b));

    always #5 clk = ~clk;

    initial begin
        $dumpfile("dump.fst"); $dumpvars(0,tb);
        fd = $fopen("seven_display.tv", "r");
        if(fd == 0) $fatal(1, "can't open seven_display.tv");
        #12 reset = 0;
    end

    always @(posedge clk) if(!reset) begin
        if($feof(fd)) begin
            $display("%0d tests, %0d errors", vectornum, errors);
            $finish;
        end
        void'($fscanf(fd,"%b %b\n", a, b_expected));
    end

    always @(negedge clk) if(!reset) begin
        if(b!=b_expected) begin
            $display("FAIL a=%b: got %b, want %b", a,b,b_expected);
            errors++;
        end
        vectornum++;
    end
endmodule
