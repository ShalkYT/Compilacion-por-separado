CC = gcc
CFLAGS = -Wall -g


main: Principal.o Modulo.o
        $(CC) $(CFLAGS) -o main Principal.o Modulo.o

Principal.o: Principal.c Modulo.o
        $(CC) $(CFLAGS) -c Principal.c

Modulo.o: Modulo.c Modulo.h
        $(CC) $(CFLAGS) -c Modulo.c

clean:
        rm -f *.o main