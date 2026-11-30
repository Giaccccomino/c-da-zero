CC      = gcc
CFLAGS  = -std=c17 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -g
SAN     = -fsanitize=address,undefined -fno-omit-frame-pointer

MODULI  = attivita.o archivio.o comandi.o

attivita: main.o $(MODULI)
	$(CC) $(CFLAGS) $^ -o $@

test_attivita: test_attivita.c attivita.c archivio.c
	$(CC) $(CFLAGS) $(SAN) $^ -o $@

test: test_attivita
	./test_attivita

release: CFLAGS = -std=c17 -Wall -Wextra -O2 -DNDEBUG
release: clean attivita

main.o: main.c archivio.h attivita.h comandi.h
attivita.o: attivita.c attivita.h
archivio.o: archivio.c archivio.h attivita.h
comandi.o: comandi.c comandi.h attivita.h

clean:
	rm -f *.o attivita test_attivita

.PHONY: test clean release
