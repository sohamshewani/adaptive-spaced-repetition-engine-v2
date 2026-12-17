CC=g++
CFLAGS=-Wall -Wextra -std=c++17
SRCS=$(wildcard src/*.cpp) $(wildcard src/*/*.cpp)
OBJS=$(SRCS:.cpp=.o)

all: build/adaptive-spaced-repetition-engine

build/adaptive-spaced-repetition-engine: $(OBJS)
	@echo Building executable...
	$(CC) $(CFLAGS) -o $@ $^ -lpthread

clean:
	@rm -f $(OBJS) build/adaptive-spaced-repetition-engine
