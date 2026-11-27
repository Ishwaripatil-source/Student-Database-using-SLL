#include<string.h>
#include"header.h"

void reverseRec(SLL *ptr){
	if(ptr==0){
		printf("\033[33;1mNo records present\n\033[0m");
		return;
	}

	SLL *p,*q,v;
	p=ptr;
	int c=0;
	while(p){
		c++;
		p=p->next;
	}
	p=ptr;
	for(int i=0;i<c/2;i++){
		q=ptr;
		for(int j=0;j<c-1-i;j++){
			q=q->next;
		}

		v.rollno=p->rollno;
		strcpy(v.name,p->name);
		v.marks=p->marks;

		p->rollno=q->rollno;
		strcpy(p->name,q->name);
		p->marks=q->marks;

		q->rollno=v.rollno;
		strcpy(q->name,v.name);
		q->marks=v.marks;

		p=p->next;
	}
	printf("\033[31;1mRecord reversed\n\033[0m");
}
