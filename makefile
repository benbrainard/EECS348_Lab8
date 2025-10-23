CC =g++
CFLAGS = -Wall
OBJECTS = main.o isOdd.o

all: football temp_converter

football: football.c
	$(CC) $(CFLAGS) football.c -o football

temp_converter: temp_converter.c
	$(CC) $(CFLAGS) temp_converter.c -o temp_converter

clean:
	rm -f football temp_converter
