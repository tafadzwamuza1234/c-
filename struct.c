#include<stdio.h>
struct student
{
	int rollno;
	float marks;
	char name[20];
};
void main ()
{
	struct student s1={1,90.91,"muza"};
	struct student s2={2,86,"chipo"};
	printf("info of s1\n");
	printf("%d %.2\\jf %s\n",s1.rollno,s1.marks,s1.name);
	printf("info of s2\n");
	printf("%d  %.2f  %s",s2.rollno,s2.marks,s2.name);
	return 0;
	}
