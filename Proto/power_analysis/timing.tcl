read_liberty lib/NangateOpenCellLibrary_typical.lib
read_verilog synth/traffic_fsm_netlist.v
link_design traffic_fsm_binary

# 2. Constraints
# You MUST define a clock to analyze paths. 
# Even if you don't know the speed, pick a dummy value (e.g., 10ns)
create_clock -name clk -period 10.0 [get_ports clk]

# 3. Report the Critical Path
# -path_delay max: Looks for the longest paths (Setup analysis)
# -digits 4: Gives you 4 decimal places of precision (e.g., 1.2345 ns)
report_checks -path_delay max -format full_clock_expanded -digits 4