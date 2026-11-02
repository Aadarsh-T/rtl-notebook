module tb;
    logic clk = 0, reset = 1;
    logic a, b, y, y_expected;
    int fd,vectornum=0,errors=0;

    and2 dut(.a(a),.b(b),.y(y));

    always #5 clk = ~clk;

    initial begin
        $dumpfile("dump.fst"); $dumpvars(0,tb);
        fd = $fopen("and2.tv", "r");
        if(fd == 0) $fatal(1, "can't open and2.tv");
        #12 reset = 0;
    end

    always @(posedge clk) if(!reset) begin
        if($feof(fd)) begin
            $display("%0d tests, %0d errors", vectornum, errors);
            $finish;
        end
        void'($fscanf(fd,"%b %b %b\n", a,b,y_expected));
    end

    always @(negedge clk) if(!reset) begin
        if(y!=y_expected) begin
            $display("FAIL a=%b b=%b: got %b, want %b", a,b,y,y_expected);
            errors++;
        end
        vectornum++;
    end
endmodule
