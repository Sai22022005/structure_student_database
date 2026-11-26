//f) design function to print rollno , name and marks of student who failed (marks < 35) in exam.

#include"header.h"
void less_35_marks(struct student *s,int n)
{
	int i=0;
	printf("\nSTUDENTS WHO FAIL (MARKS < 35) IN EXAM :\n");
	for(i=0;i<n;i++)
	{
		if(s[i].marks < 35)
		{
			printf("Rollno : %d | Name : %s | marks : %f\n",s[i].rollno,s[i].name,s[i].marks);
		}
	}
}
