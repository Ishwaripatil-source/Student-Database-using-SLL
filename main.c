#include<stdlib.h>
#include"header.h"

int main(){
	SLL *hptr=0;
	char ch;
	int n;
	while(1){
		
		printf("  a/A  :  Add Record         				 \n");
		printf("  d/D  :  Delete Record                      \n");
		printf("  s/S  :  Show Record                         \n");
		printf("  m/M  :  Modify Record                       \n");
		printf("  v/V  :  Save Record                         \n");
		printf("  e/E  :  Exit                                \n");
		printf("  t/T  :  Sort Record                         \n");
		printf("  l/L  :  Delete All Record                   \n");
		printf("  r/R  :  Reverse Record                      \n");
		printf("Enter your choice : ");
		scanf(" %c",&ch);

		switch(ch){
			case 'a':
			case 'A':addrecord(&hptr);break;

			case 'd':
			case 'D':deleterec(&hptr);break;
	
			case 's':
			case 'S':printf("\n**********STUDENT RECORD*********\n");
				printf("----------------------------------\n");
				showrecord(hptr);
				printf("----------------------------------\n");
				break;

			case 'm':
			case 'M':modrecord(&hptr);break;

			case 'v':
			case 'V':saverecord(hptr);
				break;
		
			case 'e':
			case 'E':printf("Enter\n");
				printf("\033[32;1ms/S  : Save & Exit.\ne/E  : Exit without saving.\n\033[0m");
				printf("Enter choice=");
				scanf(" %c",&ch);
				if(ch=='e' || ch=='E')
				exit(1);
				else{
				saverecord(hptr);
				exit(1);
				}
			case 't':
			case 'T':sortrecord(&hptr);
				printf("\n\033[34;1mRecord modified\n\033[0m");
				break;

			case 'l':
			case 'L':deleteAll(&hptr);
				break;

			case 'r':
			case 'R':reverseRec(hptr);break;

			default:printf("\033[33;1mUnknown choice\n");
				printf("\n\033[0m");
				break;

		}
	}
}

