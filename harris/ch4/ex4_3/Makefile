TOP ?= tb
SRCS := $(wildcard *.sv)

sim:
	@verilator --binary --timing --trace-fst -Wall -Wno-fatal \
	  -Wno-BLKSEQ -Wno-PROCASSINIT -Wno-DECLFILENAME \
	  --x-assign unique --x-initial unique \
	  --top-module $(TOP) $(SRCS) > build.log 2>&1; \
	  status=$$?; grep -E '^%(Warning|Error)' build.log; test $$status -eq 0
	@./obj_dir/V$(TOP) +verilator+rand+reset+2 | grep -v '^- '

lint:
	verilator --lint-only -Wall $(filter-out tb%.sv,$(SRCS))

wave:
	surfer dump.fst &

clean:
	rm -rf obj_dir dump.fst build.log
