//a) design function to print rollno , name and marks of student whose rollno is even number.

#include"header.h"
void even_rollno_std(struct student *s,int n)
{
	int i=0;
	printf("\nSTUDENT WITH EVEN ROLL NUMBER: \n");
	for(i=0;i<n;i++)
	{
		if(s[i].rollno % 2 == 0)
		{
			printf("Roll No :%d | Name:%s | Marks:%f\n",s[i].rollno,s[i].name,s[i].marks);
		}
	}
}











