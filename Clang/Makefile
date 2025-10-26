maketest : main.o Fnadd.o Fnsubtract.o Fnmultiply.o Fndivide.o
	gcc -o maketest main.o Fnadd.o Fnsubtract.o Fnmultiply.o Fndivide.o
main.o : main.c
	gcc -c main.c
Fnadd.o : Fnadd.c
	gcc -c Fnadd.c
Fnsubtract.o : Fnsubtract.c
	gcc -c Fnsubtract.c
Fnmultiply.o : Fnmultiply.c
	gcc -c Fnmultiply.c
Fndivide.o : Fndivide.c
	gcc -c Fndivide.c
clean :
	rm -f maketest main.o Fnadd.o Fnsubtract.o Fnmultiply.o Fndivide.o
