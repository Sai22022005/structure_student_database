#include "header.h"
 void marks_between(struct student *s,int n)
{
    int i;
    printf("\nSTUDENTS WITH MARKS BETWEEN 45 AND 85:\n");
    for(i = 0; i < n; i++)
    {
        if(s[i].marks >= 45 && s[i].marks <= 85)
        {
            printf("Roll No: %d | Name: %s | Marks: %.2f\n",
                   s[i].rollno, s[i].name, s[i].marks);
        }
    }
}

