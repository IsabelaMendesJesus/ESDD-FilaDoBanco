banco: main.c banco.c fila.c
	gcc -Wall -o banco main.c banco.c fila.c

clean:
	rm -f banco