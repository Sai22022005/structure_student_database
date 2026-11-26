/*WAP to perform following task using structure.
1) allocate dynamic memory for n student’s data
2) store data using run time input
3) print the data based on requirement :
a) design function to print rollno , name and marks of student whose rollno is even number.
b) design function to print rollno and marks of student whose name’s first and last letter is vowel.
c) design function to print mark of student whose names length pow of 2 number.
d) design function to print name of student who got highest marks.
e) design function to print rollno and name of student whose marks abr between 45 to 85.
f) design function to print rollno , name and marks of student who failed (marks < 35) in exam.*/

#include"header.h"
void main()
{
	int n,i;
	printf("ENTER NUMBER OF STUDENTS :");
	scanf("%d",&n);
	struct student *s;
	s=malloc(n*sizeof(struct student));
	if(s==0){
		printf("memory allocation failed!\n");
		return;
	}
	for(i=0;i<n;i++)
	{
		//printf("\033[34m ENTER ROLLNO NAME AND MARKS \033[0m");
		//scanf("ROLL NO: %d NAME: %s MARKS :%f\n",s[i].rollno,s[i].name,s[i].marks);
		
		printf("Enter Roll No: ");
		scanf("%d",&s[i].rollno);

		printf("Enter Name: ");
		scanf("%s",s[i].name);

		printf("Enter Marks: ");
		scanf("%f",&s[i].marks);
	}

	//function calls
	even_rollno_std(s,n);
	vowel(s,n);
	power2namelen(s,n);	
	highestmarks(s,n);
	marks_between(s,n);
	less_35_marks(s,n);
	free(s);
}







