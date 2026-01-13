`timescale 1ps/1ps
`default_nettype none

module traffic_gray_tb;

    // -----------------------------
    // Signals
    // -----------------------------
    logic clk;
    logic reset;          // active-low
    logic ped_req;
    logic emergency;

    logic [2:0] ns_light;
    logic [2:0] ew_light;
    logic ped_walk;

    // -----------------------------
    // DUT instantiation
    // -----------------------------
    traffic_fsm_gray dut (
        .clk(clk),
        .reset(reset),
        .ped_req(ped_req),
        .emergency(emergency),
        .ns_light(ns_light),
        .ew_light(ew_light),
        .ped_walk(ped_walk)
    );

    // -----------------------------
    // Clock generation (100 MHz)
    // -----------------------------
    always #5 clk = ~clk;

    // -----------------------------
    // Stimulus process
    // -----------------------------
    initial begin
        // Initial values
        clk       = 1'b0;
        reset     = 1'b0;   // assert reset
        ped_req   = 1'b0;
        emergency = 1'b0;

        // Hold reset for a few cycles
        #20;
        reset = 1'b1;       // deassert reset

        // Main simulation loop
        repeat (500) begin
            // Pedestrian request: moderate probability
            ped_req = $urandom_range(0,1)[0];

            // Emergency: rare event (~1/16)
            emergency = ($urandom_range(0,15) == 0);

            #20;  // allow multiple FSM transitions
        end

        #100;
        $finish;
    end

    // -----------------------------
    // Observation (prevents unused warnings)
    // -----------------------------
    always @(posedge clk) begin
        $display("T=%0t | NS=%b EW=%b PED=%b | ped_req=%b emerg=%b",
                  $time, ns_light, ew_light, ped_walk, ped_req, emergency);
    end

    // -----------------------------
    // VCD dumping for power analysis
    // -----------------------------
    initial begin
        $dumpfile("traffic_fsm_state_gray.vcd");
        $dumpvars(0, tb_traffic_fsm_gray);
    end

endmodule
