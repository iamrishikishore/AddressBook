a.out : contact.o main.o file.o
	gcc -o a.out contact.o main.o file.o
contact.o : contact.c
	gcc -c contact.c
main.o : main.c
	gcc -c main.c
file.o : file.c
	gcc -c file.c
clean :
	rm *.o *.out