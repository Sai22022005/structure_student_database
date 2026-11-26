// design function to print mark of student whose names length pow of 2 number.

#include"header.h"
void power2namelen(struct student *s, int n)
{
	int i, len;
	printf("\nMARKS OF STUDENTS WHOSE NAME LENGTH IS POWER OF 2:\n");

	for (i = 0; i < n; i++)
	{
		len = strlen(s[i].name);   // calculate length for each student
		if (powerof2(len))      // check if length is power of 2
		{
			printf("Name = %s | Marks = %f\n",s[i].name,s[i].marks);
		}
	}
}
int powerof2(int n)
 {
    return (n > 0) && ((n & (n - 1)) == 0);
}





