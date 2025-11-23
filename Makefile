CC = gcc
CFLAGS = -I./src -Wall -Wextra

# Sources
SRC_FILES = src/math_utils.c src/main.c
TEST_FILES = src/math_utils.c tests/test_main.c

# Targets
all: app

app: $(SRC_FILES)
	$(CC) $(CFLAGS) -o my_app $(SRC_FILES)

test: $(TEST_FILES)
	$(CC) $(CFLAGS) -o run_tests $(TEST_FILES)
	./run_tests

clean:
	rm -f my_app run_tests