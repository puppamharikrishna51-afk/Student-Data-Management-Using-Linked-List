#include"student.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void Save_Records(sll *headptr)
{
	FILE *fp=fopen("student.dat","wb");
	if(fp==0)
	{	
		printf("error opening file!\n");
		return;
	}
	while(headptr!=0)
	{
		fwrite(&headptr->rollno,sizeof(int),1,fp);
		fwrite(&headptr->name,sizeof(char),50,fp);
		fwrite(&headptr->percentage,sizeof(float),1,fp);
		headptr=headptr->next;
	}
	fclose(fp);
	printf("Records saved successfully!\n");
	}
	void Load_Records(sll **headptr)
	{	
	FILE *fp=fopen("student.dat","rb");
	if(fp==0)
	{
		return;
	}
	sll *tail=0;	
	int rno;
	char name[50];
	float pct;
	while(fread(&rno,sizeof(int),1,fp)==1)
	{
		fread(name,sizeof(char),50,fp);
		fread(&pct,sizeof(float),1,fp);	
		sll *new=malloc(sizeof(sll));
		new->rollno=rno;
		strcpy(new->name,name);
		new->percentage=pct;
		new->next=0;
		if(*headptr==0)
		{
			*headptr=new;
		}
		else
		{
			tail->next=new;
		}
		tail=new;
	}
	fclose(fp);
}

