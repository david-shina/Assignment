`timescale 1ps/1ps

module traffic_fsm_binary (
    input logic clk,
    input logic reset,
    input logic ped_req,
    input logic emergency,

    output logic [2:0] ns_light,
    output logic [2:0] ew_light,
    output logic ped_walk
);
    
    // State Declaration 

    typedef enum logic [2:0] {

        S_NS_GREEN = 3'b000,
        S_NS_YELLOW = 3'b001,
        S_ALL_RED_1 = 3'b010,
        S_EW_GREEN = 3'b011,
        S_EW_YELLOW = 3'b100,
        S_ALL_RED_2 = 3'b101,
        S_PED_WAIT = 3'b110,
        S_PED_WALK = 3'b111

    } state_t;

    state_t current_state, next_state;

    // STATE REGISTER

    always_ff @( posedge clk or negedge reset) begin

        if (!reset)
            current_state <= S_NS_GREEN;
        else
            current_state <= next_state;
        
    end


    // NEXT-STATE LOGIC

    always_comb begin
        next_state = current_state;

        if (emergency) begin
            next_state = S_ALL_RED_1;
        end else begin
            case (current_state)
            
                S_NS_GREEN:
                    next_state = ped_req ? S_PED_WAIT : S_NS_YELLOW;
                
                S_NS_YELLOW:
                    next_state = S_ALL_RED_1;
                
                S_ALL_RED_1:
                    next_state = S_EW_GREEN;

                S_EW_GREEN:
                    next_state= ped_req ? S_PED_WAIT : S_EW_YELLOW;

                S_EW_YELLOW:
                    next_state = S_ALL_RED_2;

                S_ALL_RED_2:
                    next_state = S_NS_GREEN;
                
                S_PED_WAIT:
                    next_state = S_PED_WALK;
                
                S_PED_WALK:
                    next_state = S_NS_GREEN;
            
                default:
                    next_state = S_NS_GREEN;

            endcase
        end
    end

    always_comb begin
        // Defaults
        ns_light = 3'b100; //RED
        ew_light = 3'b100; //RED
        ped_walk = 1'b0;

        case (current_state)

            S_NS_GREEN: begin
                ns_light = 3'b001;
                ew_light = 3'b100;
            end

            S_NS_YELLOW: begin
                ns_light = 3'b010;
                ew_light = 3'b100;
            end

            S_EW_GREEN: begin
                ns_light = 3'b100;
                ew_light = 3'b001;
            end

            S_EW_YELLOW: begin
                ns_light = 3'b100;
                ew_light = 3'b010;
            end

            S_PED_WALK: begin
                ns_light = 3'b100;
                ew_light = 3'b100;
                ped_walk = 1'b1;
            end

            default: begin
                ns_light = 3'b100;
                ew_light = 3'b100;
            end
        endcase
    end
    


endmodule


