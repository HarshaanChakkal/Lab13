CC = g++
# CFLAGS will be the options passed to the compiler.
CFLAGS= -std=c++17
OBJECT = lab13

all: $(OBJECT)

lab13: lab13.cpp
	$(CC) $(CFLAGS) lab13.cpp -o lab13

clean:
	rm -rf $(OBJECT)