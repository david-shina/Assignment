`timescale 1ps/1ps
`default_nettype none

module tb_traffic_fsm;

    logic clk;
    logic reset;
    logic ped_req;
    logic emergency;

    logic [2:0] ns_light;
    logic [2:0] ew_light;
    logic ped_walk;

    // Instantiate DUT
    traffic_fsm_binary dut (
        .clk(clk),
        .reset(reset),
        .ped_req(ped_req),
        .emergency(emergency),
        .ns_light(ns_light),
        .ew_light(ew_light),
        .ped_walk(ped_walk)
    );

    // Clock generation
    always #5 clk = ~clk;

    // Stimulus
    initial begin
        clk = 0;
        reset = 0;
        ped_req = 0;
        emergency = 0;

        #20 reset = 1;

        repeat (100) begin
            ped_req   = $urandom_range(0,1)[0];
            emergency = ($urandom_range(0,15) == 0); // rare emergency
            #20;
        end

        #100 $finish;
    end

    always @(posedge clk or negedge reset) begin
        $display("T=%0t | RESET=%b NS=%b EW=%b PED=%b, PED_REQ =%b ,EMER = %b ",
                 $time, reset ,ns_light, ew_light, ped_walk, ped_req ,emergency);
    end

    // VCD dumping
    initial begin
        $dumpfile("traffic_fsm_binary1.vcd");
        $dumpvars(0, tb_traffic_fsm.dut);
    end

endmodule

