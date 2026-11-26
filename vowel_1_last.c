//b)design function to print rollno and marks of student whose name’s first and last letter is vowel.
#include"header.h"

int isvowel(char ch) 
{
    return (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'|| ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U');
}

void vowel(struct student *s, int n)
{
    int i, len;
    printf("\nSTUDENTS WHOSE FIRST AND LAST LETTER ARE VOWELS:\n");

    for (i = 0; i < n; i++) 
    {
        len = strlen(s[i].name);  // calculate length for each student
        if (len > 0) 
	{
            if (isvowel(s[i].name[0]) && isvowel(s[i].name[len - 1])) 
	    {
                printf("Roll: %d | Name : %s | Marks: %f\n", s[i].rollno,s[i].name,s[i].marks);
            }
        }
    }
}
