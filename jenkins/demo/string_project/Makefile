
CC = gcc
CFLAGS = -Wall -Wextra -g

TARGET = string_words
SOURCE = src/main.c

all: $(TARGET)

$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) $(SOURCE) -o $(TARGET)

test: $(TARGET)
	bash tests/tests.sh

clean:
	rm -f $(TARGET)

.PHONY: all test clean

