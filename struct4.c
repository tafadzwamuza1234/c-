#include<stdio.h>
struct student
{
	char name[20];
	int rollno;
	int sub1;
	int sub2;
	int marks;
	int avg;
};
void main()
{
	int i;
	int marks;
	float avg;
    struct student s[3];
    printf("enter the details of the 3 students\n");
    for(i=0;i<3;i++)
    {
    	printf("Enter the details of student %d\n", i+1);
    	scanf("%s%d%d%d",s[i].name,&s[i].rollno,&s[i].sub1,&s[i].sub2);
	}
	for(i=0;i<3;i++)
	{
		s[i].marks=s[i].sub1+s[i].sub2;
    	s[i].avg=s[i].marks/2;
	}
	for(i=0;i<3;i++)
	{
		printf(" the avg is %d\n",s[i].avg);
	}
}

