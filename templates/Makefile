TOP ?= tb
SRCS := $(wildcard *.sv)

sim:
	verilator --binary --timing --trace-fst -Wall -Wno-fatal \
	--x-assign unique --x-initial unique \
	--top-module $(TOP) $(SRCS) && ./obj_dir/V$(TOP) +verilator+rand+reset+2

lint:
	verilator --lint-only -Wall $(filter-out tb%.sv,$(SRCS))

wave:
	surfer dump.fst &

clean:
	rm -rf obj_dir dump.fst
