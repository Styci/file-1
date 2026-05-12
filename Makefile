CC=gcc

all:
	gcc -c mylib.c
	ar rcs libmylib.a mylib.o
	gcc -fPIC -shared mylib.c -o libmylib.so
	gcc shell.c -L. -lmylib -o shell