# Makefile for Student Record Management System

student: main.o record.o display.o file.o input.o
	gcc main.o record.o display.o file.o input.o -o student

main.o: main.c student.h
	gcc -c main.c

record.o: record.c student.h
	gcc -c record.c

display.o: display.c student.h
	gcc -c display.c

file.o: file.c student.h
	gcc -c file.c

input.o: input.c student.h
	gcc -c input.c

run: student
	./student

clean:
	rm -f *.o student
