module tb;
  logic clk = 0;
  logic reset, en, in, out;
  int   errors = 0;

  reset_register dut (.clk(clk), .reset(reset), .in(in), .en(en), .out(out));

  always #5 clk = ~clk;

  task check(input logic expected, input string label);
    if (out != expected) begin
      $display("FAIL %s at t=%0t: got %b, want %b", label, $time, out, expected);
      errors++;
    end
  endtask

  initial begin
    $dumpfile("dump.fst"); $dumpvars(0, tb);

    // Test 1: reset clears (check at t=16)
    reset = 1; en = 0; in = 0;
    repeat (2) @(posedge clk);
    #1 check(1'b0, "reset clears");
    @(negedge clk) reset = 0;

    // Test 2: load with enable (check at t=26)
    en = 1; in = 1;
    @(posedge clk); #1 check(1'b1, "load with enable");

    // Test 3: hold without enable (check at t=36)
    @(negedge clk) begin en = 0; in = 0; end
    @(posedge clk); #1 check(1'b1, "hold without enable");

    // Test 4: async reset, between clock edges (check at t=43)
    @(negedge clk); #2 reset = 1;
    #1 check(1'b0, "async reset");

    // Test 5: reset beats enable (checks at t=56 and t=66)
    @(negedge clk) begin reset = 0; en = 1; in = 1; end
    @(posedge clk); #1 check(1'b1, "reload before test 5");

    @(negedge clk) begin reset = 1; en = 1; in = 1; end
    @(posedge clk); #1 check(1'b0, "reset beats enable");

    $display("%0d errors", errors);
    $finish;
  end
endmodule
