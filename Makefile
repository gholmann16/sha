sha256: sha256.o main.o
	gcc main.o sha256.o -o sha256

main.o: main.c
	gcc -c -g main.c

sha256.o: sha256.c
	gcc -c -g sha256.c
