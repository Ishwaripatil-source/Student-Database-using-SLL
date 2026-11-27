#include"header.h"

void showrecord(SLL *ptr){
	if(ptr==0){
		printf("\033[32:1mNo records present\n\033[0m");
	}	

	while(ptr){
		printf("%d %s %.3f\n",ptr->rollno,ptr->name,ptr->marks);
	ptr=ptr->next;
	}
}
