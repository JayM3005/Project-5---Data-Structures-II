CC = g++
CFLAGS = -Wall -std=c++11

all: lcs

lcs: main.o LCS.o
	$(CC) $(CFLAGS) main.o LCS.o -o lcs

main.o: main.cpp LCS.hpp
	$(CC) $(CFLAGS) -c main.cpp

LCS.o: LCS.cpp LCS.hpp
	$(CC) $(CFLAGS) -c LCS.cpp

clean:
	rm -f *.o lcs