CC = gcc -Wall -pedantic

build:
	mkdir -p build

element: build
	$(CC) -c -o build/element.o element.c

doubly_circular_list_sentinel: 
	$(CC) -c -o build/doubly_circular_list_sentinel.o doubly_circular_list_sentinel.c 

main: element doubly_circular_list_sentinel
	$(CC) -o build/main main.c build/doubly_circular_list_sentinel.o build/element.o

test: element doubly_circular_list_sentinel
	$(CC) -o build/test_doubly_circular_list_sentinel test_doubly_circular_list_sentinel.c build/doubly_circular_list_sentinel.o build/element.o

clean:
	rm -rf build

run: main
	./build/main

test_run: test
	./build/test_doubly_circular_list_sentinel
