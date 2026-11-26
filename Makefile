CalkCMD : Calk.o CalkF.o
	gcc Calk.o CalkF.o -o cmdcalk
Calk.o : Calk.c
	gcc -c Calk.c -o Calk.o
CalkF.o : CalkF.c
	gcc -c CalkF.c -o CalkF.o
