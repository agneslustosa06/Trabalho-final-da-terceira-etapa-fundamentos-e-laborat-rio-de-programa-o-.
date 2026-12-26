CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Iinclude
TARGET = biblioteca
OBJ = build/main.o build/livro.o build/arquivo.o

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $@

build/%.o: src/%.c include/livro.h include/arquivo.h
	mkdir -p build
	$(CC) $(CFLAGS) -c $< -o $@

run: all
	./$(TARGET)

clean:
	rm -rf build $(TARGET)