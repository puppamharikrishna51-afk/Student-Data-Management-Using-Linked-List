#include"student.h"
void Delete_All_Records(sll **headptr)
{
	if(headptr==0)
	{
		printf("No records founds\n");
		return ;
	}
	sll *curr=*headptr,*next;
	while(curr!=0)
	{
		next=curr->next;
		free(curr);
		curr=next;
	}
	*headptr=0;
}

void Reverse_List(sll **headptr)
{
	sll *prev=0,*curr=*headptr,*next=0;
	while(curr!=0)
	{
		next=curr->next;
		curr->next=prev;
		prev=curr;
		curr=next;
	}
	*headptr=prev;
	printf("linked list completely reversed..\n");
}
