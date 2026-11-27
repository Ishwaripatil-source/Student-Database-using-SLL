#include"header.h"

void saverecord(SLL *ptr){
	if(ptr==0){
		printf("\033[34;1mNo records present to save in file\n\033[0m");
		return;
	}
	FILE *fp=fopen("Student.txt","w");
	fprintf(fp,"%s\n","**********STUDENT RECORD**************");
	while(ptr){
		fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
		ptr=ptr->next;
	}
	printf("\033[31;1mRecords Saved Successfully\n\033[0m");

}
