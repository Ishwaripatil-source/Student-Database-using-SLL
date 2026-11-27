outfile: main.o reverse.o add.o modify.o show.o file.o sort.o delete.o
	cc main.o reverse.o add.o modify.o show.o file.o sort.o delete.o

main.o: main.c
	cc -c main.c

reverse.o: reverse.c
	cc -c reverse.c

add.o: add.c
	cc -c add.c

modify.o: modify.c
	cc -c modify.c

show.o: show.c
	cc -c show.c

file.o: file.c
	cc -c file.c

sort.o: sort.c
	cc -c sort.c

delete.o: delete.c
	cc -c delete.c
