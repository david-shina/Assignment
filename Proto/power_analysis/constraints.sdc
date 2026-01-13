############################################
# OpenSTA-compatible SDC
############################################

# Create primary clock
create_clock -name clk -period 10 [get_ports clk]

# Optional: clock uncertainty
set_clock_uncertainty 0.0 [get_clocks clk]

# Set input delays (exclude clock explicitly)
set_input_delay 1.0 -clock clk [get_ports reset]

# Set output delays
set_output_delay 1.0 -clock clk [all_outputs]

# Ignore reset timing paths
set_false_path -from [get_ports reset]
    