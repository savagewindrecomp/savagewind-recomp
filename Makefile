CC ?= cc
CFLAGS ?= -O2 -Wall -Wextra -std=c11

all: savagewind_verify

savagewind_verify: src/dump_verify.c src/recomp_config.h
	$(CC) $(CFLAGS) src/dump_verify.c -o savagewind_verify

clean:
	rm -f savagewind_verify
