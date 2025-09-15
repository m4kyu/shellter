main: src/main.c shellter.o
	gcc src/main.c bin/shellter.o -o build/main

shellter.o:
	gcc -c src/shellter.c -o bin/shellter.o


run:
	./build/main

clean:
	rm build/main
