# Compila tutti gli esempi e le soluzioni in bin/
CC      ?= gcc
CFLAGS  ?= -std=c17 -Wall -Wextra -pedantic -g
LDLIBS  = -lm

SORGENTI := $(wildcard capitolo-*/esempi/*.c capitolo-*/soluzioni/*.c)
ESEGUIBILI := $(patsubst %.c,bin/%,$(notdir $(SORGENTI)))

vpath %.c $(sort $(dir $(SORGENTI)))

tutto: $(ESEGUIBILI)

bin/%: %.c | bin
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)

bin:
	mkdir -p bin

sanitizer:
	$(MAKE) clean
	$(MAKE) CFLAGS="-std=c17 -Wall -Wextra -g -fsanitize=address,undefined -fno-omit-frame-pointer"

clean:
	rm -rf bin

.PHONY: tutto sanitizer clean
