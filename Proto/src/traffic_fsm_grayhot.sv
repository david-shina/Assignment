`timescale 1ps/1ps

module traffic_fsm_grayhot (
    input  logic        clk,
    input  logic        reset,      // active low
    input  logic        ped_req,
    input  logic        emergency,

    output logic [2:0]  ns_light,
    output logic [2:0]  ew_light,
    output logic        ped_walk
);

    /*------------------------------------------------------------
     * STATE TYPE: Gray + Mode (Hybrid Encoding)
     *----------------------------------------------------------*/
    typedef struct packed {
        logic [2:0] gray;   // Gray-coded progression
        logic [3:0] mode;   // Mode (compressed one-hot)
    } state_t;

    /*------------------------------------------------------------
     * MODE DEFINITIONS
     *----------------------------------------------------------*/
    localparam logic [3:0]
        MODE_NS  = 4'b0001,
        MODE_EW  = 4'b0010,
        MODE_RED = 4'b0100,
        MODE_PED = 4'b1000;

    /*------------------------------------------------------------
     * STATE DEFINITIONS (Gray-safe sequence)
     *----------------------------------------------------------*/
    localparam state_t
        S_NS_GREEN   = '{3'b000, MODE_NS},
        S_NS_YELLOW  = '{3'b001, MODE_NS},
        S_ALL_RED_1  = '{3'b011, MODE_RED},
        S_EW_GREEN   = '{3'b010, MODE_EW},
        S_EW_YELLOW  = '{3'b110, MODE_EW},
        S_ALL_RED_2  = '{3'b111, MODE_RED},
        S_PED_WAIT   = '{3'b101, MODE_PED},
        S_PED_WALK   = '{3'b100, MODE_PED};

    state_t current_state, next_state;

    /*------------------------------------------------------------
     * STATE REGISTER
     *----------------------------------------------------------*/
    always_ff @(posedge clk or negedge reset) begin
        if (!reset)
            current_state <= S_NS_GREEN;
        else
            current_state <= next_state;
    end

    /*------------------------------------------------------------
     * NEXT-STATE LOGIC
     *----------------------------------------------------------*/
    always_comb begin
        next_state = current_state;

        /* Emergency override: force ALL-RED safely */
        if (emergency) begin
            next_state = '{current_state.gray, MODE_RED};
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

    /*------------------------------------------------------------
     * OUTPUT LOGIC
     *----------------------------------------------------------*/
    always_comb begin
        /* Defaults */
        ns_light = 3'b100;   // RED
        ew_light = 3'b100;   // RED
        ped_walk = 1'b0;

        case (current_state.mode)

            MODE_NS: begin
                ns_light = (current_state.gray == 3'b001) ? 3'b010 : 3'b001;
            end

            MODE_EW: begin
                ew_light = (current_state.gray == 3'b110) ? 3'b010 : 3'b001;
            end

            MODE_PED: begin
                ped_walk = (current_state.gray == 3'b100);
            end

            default: begin
                ns_light = 3'b100;
                ew_light = 3'b100;
            end
        endcase
    end

endmodule
