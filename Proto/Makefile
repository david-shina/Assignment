VERILATOR = verilator
TOP       = tb_traffic_fsm

SRC_DIR   = src
SYNTH_DIR = synth
LIB_DIR   = lib

RTL       = $(SRC_DIR)/traffic_fsm_binary.sv
NETLIST   = $(SYNTH_DIR)/traffic_fsm_binary.v
TESTBENCH = $(SRC_DIR)/tb_traffic_fsm.sv
LIB       = $(LIB_DIR)/NangateOpenCellLibrary.v

all: build run

build:
	$(VERILATOR) -Wall --sv --binary --trace --timing\
					$(RTL) $(TESTBENCH) \
					--top-module $(TOP)

# 	$(VERILATOR) -Wall --sv --binary --trace --timing \
# 		-Wno-DECLFILENAME \
# 		$(NETLIST) $(LIB) $(TESTBENCH) \
# 		--top-module $(TOP)

run:
	./obj_dir/V$(TOP)

view:
	gtkwave traffic_fsm_grayhot.vcd &

clean:
	rm -rf obj_dir *.vcd