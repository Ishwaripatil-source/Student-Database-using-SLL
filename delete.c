#include<stdlib.h>
#include"header.h"

extern int i;

void deleteAll(SLL **ptr){
	if(*ptr==0){
		printf("\033[32;1mNo records present to delete\n\033[0m");
		return;
	}

	SLL *pos;
	pos=*ptr;
	while(*ptr){
		*ptr=pos->next;
		free(pos);
		pos=*ptr;	
	}
	printf("\033[34;1mAll records deleted\n\033[0m");
}


void deleterec(SLL **ptr){
	SLL *p,*q;
	char ch,s[50];
	int num,c;
	printf("Enter choice for deletion\n");
	printf("r/R  : Enter roll to del\nn/N  : Enter name to del\n");
	printf("Enter choice=");
	scanf(" %c",&ch);
	if(ch=='r' || ch=='R'){
Start:		printf("Enter roll no to delete=");
		scanf("%d",&num);

		
		p=*ptr;
		while(p){
			if(p->rollno==num){
				if(p==*ptr)
				*ptr=p->next;
				else
				q->next=p->next;

				printf("\033[34;1mRecord deleted\n\033[0m");
				free(p);
				return;
			}
			//c++;
			i++;
			q=p;
			p=p->next;
		}
		printf("\033[34;1mNo record with given rollno\n\033[0m");
	}
	else if(ch=='n' || ch=='N'){
		printf("Enter name to delete=");
		scanf("%s",s);

		p=*ptr;
		c=0;
		while(p){
			if(strcmp(p->name,s)==0)
			c++;
			p=p->next;
		}

		p=*ptr;
		if(c>1){
			printf("\n\033[35;1mDuplicate names found\n\033[0m");
			while(p){
				if(strcmp(p->name,s)==0)
				printf("%d %s %f\n",p->rollno,p->name,p->marks);
				p=p->next;
			}
			goto Start;
			
		}else{
			p=*ptr;
			while(p){
				if(strcmp(p->name,s)==0){
					if(p==*ptr)
					*ptr=p->next;
					else
					q->next=p->next;

					printf("\033[34;1mRecord deleted\n\033[0m");
					free(p);
					return;
				}
				i++;
				q=p;
				p=p->next;
			}	
		}
		printf("\033[34;1mNo record with given name\n\033[0m");
	}else{
		printf("Unknown choice\n");
		return;
	}
}
