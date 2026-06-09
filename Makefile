CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGETS = cli-simple
SOURCES = main.c commands/init.c commands/config.c commands/build.c commands/run.c commands/help.c
OBJECTS = $(SOURCES:.c=.o)

all: $(TARGETS)

$(TARGETS): $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	rm -f $(OBJECTS) $(TARGETS)

rebuild: clean all

.PHONY: all clean rebuild
