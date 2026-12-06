#include"student.h"
void Show_List(sll *headptr)
{
	if(headptr==0)
	{
		printf("\n No student records available..\n");	
		return ;
	}
	printf("\n-----------------------------------\n");
	printf("%-10s %-15s %-10s\n","rollno.","name","percentage");
	printf("-------------------------------------\n");
	while(headptr!=0)
	{
		printf("%-10d %-15s %-10.2f\n",headptr->rollno,headptr->name,headptr->percentage);
		headptr=headptr->next;
	}
	printf("-------------------------------------\n");
}
