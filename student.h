#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
struct student
{
int rollno;
char name[50];
float percentage;
struct student *next;
}sll;
void Add_Record(sll **);
void Delete_Record(sll **);
void Show_List(sll *);
void Modify_Record(sll *);
void Save_Records(sll *);
void Load_Records(sll **);
void Sort_List(sll **);
void Delete_All_Records(sll **);
void Reverse_List(sll **);
