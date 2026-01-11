
# gcc -fno-stack-protector -z noexecstack -no-pie -o chall src.c
CC = gcc
CFLAGS = -fno-stack-protector -z noexecstack -no-pie

all: chall

chall: src.c FORCE
	$(CC) $(CFLAGS) -o $@ $<

FORCE:

.PHONY: all FORCE
