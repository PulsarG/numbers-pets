all: clean
	gcc -Wall -Werror -Wextra -std=c11 main.c
	./a.out

clean:
	rm -rf *.out

st:
	clang-format -n *.c
	clang-format -i *.c