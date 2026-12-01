.NOTPARALLEL:
.DEFAULT_GOAL := all
.PHONY: all list-clean clean

all: list-clean clean

list-clean:
	@echo "Will remove:"
	@find . -name a.out -type f -not -path './.git/*' -print

clean:
	find . -name a.out -type f -not -path './.git/*' -delete
