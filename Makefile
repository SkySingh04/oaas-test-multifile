# Multi-file C project Makefile

CC = gcc
CFLAGS = -Wall -Wextra -O2
TARGET = test_program

SRCS = main.c math_utils.c string_utils.c auth.c
OBJS = $(SRCS:.c=.o)
HDRS = math_utils.h string_utils.h auth.h

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c $(HDRS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

# Direct compile command (single line)
compile:
	$(CC) $(CFLAGS) -o $(TARGET) $(SRCS)
