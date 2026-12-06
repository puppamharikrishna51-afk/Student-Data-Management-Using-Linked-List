#include"student.h"
void Add_Record(sll **headptr)
{
	sll *new=malloc(sizeof(sll));
	int rollno=1;
	while(1)
	{
		sll *temp=*headptr;
		int f=0;
		while(temp!=0)
		{
			if(temp->rollno==rollno)
			{
                         f=1;break;
			}  
			temp=temp->next;
                }
			if(!f)break;
			rollno++;
		}
		new->rollno=rollno;
             printf("enter name & percentage\n");
             scanf("%s %f",new->name,&new->percentage);
		new->next=0;
		if(*headptr==0)
		{
			*headptr=new;
		}
		else 
		{
			sll *last=*headptr;
			while(last->next!=0)
			last=last->next;
			last->next=new;
		}
		printf("Record added successfully!\n");
	}
