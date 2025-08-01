CC		:= gcc
CFLAGS	:= -Wextra -Wall -pedantic
TARGET  := build/dfi
SRCS	:= $(wildcard src/*.c)
OBJS	:= $(SRCS:src/%.c=build/%.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

build/%.o: src/%.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -r build
