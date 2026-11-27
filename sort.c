#include<stdlib.h>
#include"header.h"

void sort(SLL *,SLL *);

void sortrecord(SLL **ptr){
	if(*ptr==0){
		printf("\033[32;1mNo records present to sort\n\033[0m");
		return;
	}
	
	char ch;
	int c=0;
	SLL *p,*q;
	printf("\n\033[33;1mEnter choice for sorting\n\033[0m");
	printf("n/N  : Sort with name\np/P  : Sort with percentage\n");
	printf("Enter your choice=");
	scanf(" %c",&ch);
	
	p=*ptr;
	while(p){
		c++;
		p=p->next;
	}
	
	if(ch=='n' || ch=='N'){
		for(int i=0;i<c;i++){
			p=*ptr;
			q=p->next;
			for(int j=0;j<c-1-i;j++){
				if(strcmp(p->name,q->name)>0)
				sort(p,q);
				
				p=p->next;
				q=p->next;
			}
		}
	}else if(ch=='p' || ch=='P'){
		for(int i=0;i<c;i++){
			p=*ptr;
			q=p->next;
			for(int j=0;j<c-1-i;j++){
				if(p->marks > q->marks)
				sort(p,q);
				p=p->next;
				q=p->next;
			}
		}
	}else{
		printf("Unknown choice\n");
	}

}

void sort(SLL*p,SLL *q){
	SLL v;
	
	v.rollno=p->rollno;
	strcpy(v.name,p->name);
	v.marks=p->marks;

	p->rollno=q->rollno;
	strcpy(p->name,q->name);
	p->marks=q->marks;

	q->rollno=v.rollno;
	strcpy(q->name,v.name);
	q->marks=v.marks;
}
