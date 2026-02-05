
# gcc  -fno-stack-protector -z noexecstack -o chall src.c
CC = gcc
CFLAGS = -fno-stack-protector -z noexecstack

all: chall

chall: src.c FORCE
	$(CC) $(CFLAGS) -o $@ $<

FORCE:

.PHONY: all FORCE
