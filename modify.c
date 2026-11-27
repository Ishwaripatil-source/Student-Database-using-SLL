#include<stdlib.h>
#include"header.h"

void modrecord(SLL **ptr){
	if(*ptr==0){
		printf("\033[32;1mNo records present to modify\n\033[0m");
		return;
	}
	char ch;
	int c=0;
	printf("Enetr which record to search for modification\n");
	printf("\033[32;1mr/R  : to search a rollno\nn/N  : to search name\np/P  : to search percentage\n\033[0m");
	printf("Enter choice=");
	scanf(" %c",&ch);

	SLL *pos,*last,f;
	if(ch=='r' || ch=='R'){
		int num,n1,f;

		printf("Enter roll no. to modify=");
		scanf("%d",&num);
		printf("Enter roll no. to change with= ");
Start:		scanf("%d",&n1);

		pos=*ptr;
		while(pos){
			if(pos->rollno==num){
				pos->rollno=n1;
				printf("\033[34;1mRollno Modified\n\033[0m");
				return;
			}
			pos=pos->next;
		}
	}else if(ch=='n' || ch=='N'){
		char s[50],s1[50];
		printf("Enter name to change=");
		scanf("%s",s);
		printf("Enter name to change with=");
		scanf("%s",s1);

		pos=*ptr;
		while(pos){
			if(strcmp(pos->name,s)==0)
				c++;
			pos=pos->next;
		}

		pos=*ptr;
		if(c>1){
			printf("\nDuplicate names found\n");	
			while(pos){
				if(strcmp(pos->name,s)==0)
				printf("%d %s %f\n",pos->rollno,pos->name,pos->marks);
				pos=pos->next;
			}
			int num;
			printf("\nEnter roll no. of student of which you want to change name=");
			scanf("%d",&num);
			pos=*ptr;
			while(pos){
				if(pos->rollno==num){
					strcpy(pos->name,s1);
					printf("\033[34;1mName Modified\n\033[0m");
				}
			pos=pos->next;
			}
		}else{
			pos=*ptr;
			while(pos){
				if(strcmp(pos->name,s)==0){
					strcpy(pos->name,s1);
					printf("\033[34;1mName Modified\n\033[0m");
				}
				pos=pos->next;
			}
		}
	}else if(ch=='p' || ch=='P'){
		float f1,f2;
		printf("Enter marks to search=");
		scanf("%f",&f1);
		printf("Enter marks to modify=");
		scanf("%f",&f2);

		pos=*ptr;
		while(pos){
			if(pos->marks==f1)
				c++;
			pos=pos->next;
		}

		pos=*ptr;
		if(c>1){
			printf("\n\033[37;1mStudents with duplicate marks found\n\033[0m");	
			while(pos){
				if(pos->marks==f1)
				printf("%d %s %f\n",pos->rollno,pos->name,pos->marks);
				pos=pos->next;
			}
			int num;
			printf("\nEnter roll no. of student of which you want to change name=");
			scanf("%d",&num);
			pos=*ptr;
			while(pos){
				if(pos->rollno==num){
					pos->marks=f2;;
					printf("\033[34;1mMarks Modified\n\033[0m");
				}
			pos=pos->next;
			}
		}else{
			pos=*ptr;
			while(pos){
				if(pos->marks==f1){
					pos->marks=f2;
					printf("\033[34;1mMarks Modified\n\033[0m");
				}
				pos=pos->next;
			}
		}
		
	}else{
		printf("Unknown choice\n");
	}
}
