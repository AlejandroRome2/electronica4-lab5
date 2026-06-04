CC = gcc

CFLAGS = -Wall -Wextra -I./src

TARGET = build/bin/calculadora

OBJ = build/obj/main.o \
      build/obj/calculadora.o

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)

build/obj/main.o: src/main.c
	$(CC) $(CFLAGS) -c $< -o $@

build/obj/calculadora.o: src/calculadora.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f build/obj/*.o
	rm -f $(TARGET)

doc:
	doxygen Doxyfile