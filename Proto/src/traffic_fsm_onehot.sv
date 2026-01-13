`timescale 1ps/1ps
`default_nettype none

module traffic_fsm_onehot (
    input  logic clk,
    input  logic reset,        // active-low
    input  logic ped_req,
    input  logic emergency,

    output logic [2:0] ns_light,
    output logic [2:0] ew_light,
    output logic ped_walk
);

    // ---------------------------------------------------
    // STATE-ORDERED ENCODING (Power-Aware)
    // Dominant loop transitions differ by 1 bit
    // ---------------------------------------------------
    typedef enum logic [7:0] {
        S_NS_GREEN  = 8'b00000001,  // → NS_YELLOW
        S_NS_YELLOW = 8'b00000010,  // → ALL_RED_1
        S_ALL_RED_1 = 8'b00000100,  // → EW_GREEN
        S_EW_GREEN  = 8'b00001000,  // → EW_YELLOW
        S_EW_YELLOW = 8'b00010000,  // → ALL_RED_2
        S_ALL_RED_2 = 8'b00100000,  // → NS_GREEN (wrap)
        S_PED_WAIT  = 8'b01000000,  // rare
        S_PED_WALK  = 8'b10000000   // rare
    } state_t;

    state_t current_state, next_state;

    // ---------------------------------------------------
    // STATE REGISTER
    // ---------------------------------------------------
    always_ff @(posedge clk or negedge reset) begin
        if (!reset)
            current_state <= S_NS_GREEN;
        else
            current_state <= next_state;
    end

    // ---------------------------------------------------
    // NEXT-STATE LOGIC
    // ---------------------------------------------------
    always_comb begin
        next_state = current_state;

        if (emergency) begin
            next_state = S_ALL_RED_1;
        end
        else begin
            case (current_state)

                S_NS_GREEN:
                    next_state = ped_req ? S_PED_WAIT : S_NS_YELLOW;

                S_NS_YELLOW:
                    next_state = S_ALL_RED_1;

                S_ALL_RED_1:
                    next_state = S_EW_GREEN;

                S_EW_GREEN:
                    next_state = ped_req ? S_PED_WAIT : S_EW_YELLOW;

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

    // ---------------------------------------------------
    // OUTPUT LOGIC (Moore FSM)
    // ---------------------------------------------------
    always_comb begin
        // Defaults: ALL RED
        ns_light = 3'b100;
        ew_light = 3'b100;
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
