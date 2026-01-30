all: main 

clean:
	rm -rf main main.o algebra.o 

main: main.o algebra.o 
	gcc -o main main.o algebra.o -lm 

main.o: main.c algebra.h macro.h 
	gcc -c main.c 

algebra.o: algebra.c 
	gcc -c algebra.c