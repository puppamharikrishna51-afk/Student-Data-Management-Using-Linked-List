#include"student.h"
int main()
{
	sll *headptr=0;
	char ch;
	while(1)
	{
		printf("*****STUDENT RECORD MENU*****\n");
		printf("a/A : Add new record\n");
		printf("d/D : Delete a record\n");
		printf("s/S : Show the list\n");
		printf("m/M : Modify a record\n");
		printf("v/V : Save record\n");
		printf("e/E : Exit\n");
		printf("t/T : Sort the list\n");
		printf("l/L : Delete all the records\n");
		printf("r/R : Reverse the list\n");
		if(scanf(" %c",&ch)!=1)
		{
			printf("invalid input..\n");
		}
		switch(ch)
		{
			case 'a':
			case 'A':Add_record(&headptr);break;
			case 'd':
			case 'D':Delete_Record(&headptr);break;
			case 's':
			case 'S':Show_List(headptr);break;
			case 'm':
			case 'M':Modify_Record(headptr);break;
			case 'v':
			case 'V':Save_Records(headptr);break;
			case 't':
			case 'T':Sort_List(&headptr);break;
			case 'l':
			case 'L':Deletea_All_Records(&headptr);break;
			case 'r':
			case 'R':Reverse_List(&headptr);
			case 'e':
			case 'E': printf("S/s : save and exit\n");
				  printf("E/e : exit without saving\n");
				  printf("enter your choice\n");
				  scanf(" %c",&ch);
				  if(ch=='s'||ch=='S')
				  {
					  Save_Records(headptr);
					  Delete_All_Records(&headptr);
					  exit(0);
				  }
				  else if(ch=='e'||ch=='E')
				  {
					  Delete_All_Records(&headptr);
					  exit(0);
				  }
			default :printf("unknown choice\n");
		}
	}
}
