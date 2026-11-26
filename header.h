#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct student
{
int rollno;
char name[20];
float marks;
};
void even_rollno_std(struct student *s,int n);
void vowel(struct student *s,int n);
int isVowel(char ch);
void power2namelen(struct student *s,int n);
int powerof2(int n);
void highestmarks(struct student *s,int n);
void marks_between(struct student *s,int n);
void less_35_marks(struct student *s,int n);




