#include"header.h"
#include<stdlib.h>

int i;

void addrecord(SLL **ptr){
	SLL *new,*p,*q;
	static int c=0;
	new=malloc(sizeof(SLL));
	printf("\033[32;1mEnter students name, marks:\033[0m");
	scanf("%s%f",new->name,&new->marks);
	
	if(i){
		p=*ptr;
		for(int j=0;j<i;j++){
			q=p;
			p=p->next;
		}

		if(*ptr==0){
			*ptr=new;
			new->next=0;
		}else{
			q->next=new;
			new->next=p;
		}
		new->rollno=c-i;
		i=0;
	}else{
		if(*ptr==0){
			*ptr=new;
			new->next=0;
		}else{
			new->next=*ptr;
			*ptr=new;
		}
		c++;
		new->rollno=c;
	}
}



