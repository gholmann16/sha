sha256: sha256.o
	gcc sha256.o -o sha256

sha256.o: sha256.c
	gcc -c -g sha256.c
