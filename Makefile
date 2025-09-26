CC = gcc
CFLAGS = -Wall -std=c11
OBJ = src/main.o src/auth.o src/system.o

all: atm

atm: $(OBJ)
	$(CC) $(CFLAGS) -o atm $(OBJ)

clean:
	rm -f atm src/*.o
