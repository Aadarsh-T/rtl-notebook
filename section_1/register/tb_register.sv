module tb_register;
logic clk = 0;
logic a, en, n_rst, b;
int errors = 0;

register dut(.*);

always #5 clk = ~clk;

task check (input logic expected, input string name);
    if(b!==expected) begin
        $display("FAIL %s: Got: %b, Expected: %b", name, b, expected);
        errors = errors + 1;
    end
endtask

initial begin
    n_rst = 0; en = 0; a  = 0;
    repeat (2) @(posedge clk);
    check(0, "reset");

    @(negedge clk) n_rst = 1;
    @(posedge clk) #1 check(0, "no reset");

    @(negedge clk) en = 1; a = 1;
    @(posedge clk) #1 check(1, "yes enable");

    @(negedge clk) en = 0; a = 0;
    @(posedge clk) #1 check(1, "no enable");

    n_rst = 0;
    #1 check(0, "clock edge reset");

    @(negedge clk) n_rst = 0; en = 1; a = 1;
    @(posedge clk) #1 check(0, "reset vs enable");

    $display("%0d errors", errors);
    $finish;
end

endmodule
