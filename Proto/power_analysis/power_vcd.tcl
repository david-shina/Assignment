# Read technology library

read_liberty lib/NangateOpenCellLibrary_typical.lib
# Read synthesized netlist
read_verilog synth/traffic_fsm_netlist.v

link_design traffic_fsm_binary

create_clock -name clk -period 0.010 [get_ports clk]

# Read switching activity from VCD

read_power_activities -scope tb_traffic_fsm/dut -vcd traffic_fsm_binary.vcd


# Report power

report_power