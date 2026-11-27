#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>

typedef struct st{
	int rollno;
	char name[50];
	float marks;
	struct st *next;
}SLL;


void addrecord(SLL **);
void deleterec(SLL **);
void showrecord(SLL *);
void modrecord(SLL **);
void saverecord(SLL *);
void sortrecord(SLL **);
void deleteAll(SLL **);
void reverseRec(SLL *);

