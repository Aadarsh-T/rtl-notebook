TOP ?= tb_register
SEED ?= $(shell date +%s)
SRC ?= $(wildcard *.sv)
VFLAGS = --binary --timing --trace-fst -Wall -Wno-fatal \
         -Wno-BLKSEQ -Wno-PROCASSINIT -Wno-DECLFILENAME \
         --x-assign unique --x-initial unique

lint:
	verilator --lint-only --timing -Wall -Wno-BLKSEQ -Wno-PROCASSINIT -Wno-DECLFILENAME $(SRC) --top-module $(TOP)
sim:
	verilator $(VFLAGS) $(SRC) --top-module $(TOP)
	@echo "seed=$(SEED)"
	./obj_dir/V$(TOP) +verilator+rand+reset+2 +verilator+seed+$(SEED)

wave:
	surfer dump.fst

clean:
	rm -rf obj_dir dump.fst
