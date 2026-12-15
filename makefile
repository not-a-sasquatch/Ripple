# Makefile to build UPduino v3.0 top.v with icestorm toolchain
# On Linux, copy the included upduinov3.rules to /etc/udev/rules.d/ so that we don't have
# to use sudo to flash the bit file.

TOP			 := top
SRC 		 := $(wildcard src/*.v src/*.sv)
PCF 		 := hw/upduino.pcf
DEVICE 		 := up5k
PKG 		 := sg48
YOSYS_DATDIR := $(shell yosys-config --datdir)

.PHONY: all
all: build/$(TOP).bin

build/$(TOP).bin: build/$(TOP).asc
	icepack build/$(TOP).asc build/$(TOP).bin

build/$(TOP).asc: build/$(TOP).json $(PCF)
	nextpnr-ice40 --randomize-seed --$(DEVICE) --package $(PKG) --json $< --pcf $(PCF) --asc $@ --freq 3 --log build/nextpnr.log   # run place and route

build/$(TOP).json: $(SRC)
	mkdir -p build
	#yosys -q -l build/yosys.log -m slang -p "read_verilog -lib +/ice40/cells_sim.v; read_slang $(SRC); synth_ice40 -top $(TOP) -json build/$(TOP).json"
	#yosys -q -l build/yosys.log -m slang -p "read_slang $(SRC); synth_ice40 -top $(TOP) -json build/$(TOP).json" 
	yosys -q -l build/yosys.log -m slang -p \
		"read_verilog -lib +/ice40/cells_sim.v; read_slang --top $(TOP) $(SRC); synth_ice40 -top $(TOP) -json $@"
 

.PHONY: flash
flash:
	iceprog -d i:0x0403:0x6014 build/$(TOP).bin

.PHONY: clean
clean:
	$(RM) -rf build obj_dir
ERROR: Module `/src/top.sv' not found!