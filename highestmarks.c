// design function to print name of student who got highest marks.

#include"header.h"
void highestmarks(struct student *s,int n)
{
 int m = 0,i;

    for(i = 1; i < n; i++)
    {
        if(s[i].marks > s[m].marks)   
	 m = i;
    }

    printf("\nSTUDENTS WITH HIGHEST MARKS :\n");
    printf("Roll no: %d | Name: %s | Marks: %f\n",s[m].rollno,s[m].name, s[m].marks);


}



