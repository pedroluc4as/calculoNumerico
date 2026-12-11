CC = gcc
CFLAGS = -ggdb -Werror -pg -Wextra -std=gnu11 -Wno-unused-result -mglibc -Wuninitialized -march=x86-64 -Wpedantic -Wall
LDLIBS = -lm

target0= pedro_sperandio_dicotomia_newtonraphson_1_5
target1= pedro_sperandio_dicotomia_newtonraphson_6_8

all: $(target0) $(target1)

$(target0): $(target0).c
	$(CC) $(CFLAGS) -o $@ $< $(LDLIBS)

$(target1): $(target1).c
	$(CC) $(CFLAGS) -o $@ $< $(LDLIBS)

clean:
	rm -f $(target0) $(target1) gmon.out

.PHONY: all clean
