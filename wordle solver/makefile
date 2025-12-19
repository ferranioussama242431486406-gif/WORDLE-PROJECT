CC = gcc
CFLAGS = -Wall -O2 -std=c11

SRC = src/main.c src/wordle.c src/solver.c src/utils.c
OBJ = $(SRC:.c=.o)

TARGET = wordle

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

clean:
	rm -f $(OBJ) $(TARGET)
