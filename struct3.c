#include<stdio.h>
struct student
{
	char name[20];
	int rollno;
	int sub1;
	int sub2;
	int marks;
	float avg;
};
void main()
{
	int i;
    struct student s[3];
    printf("enter the details of the 3 students\n");
    for(i=0;i<3;i++)
    {
    	scanf("%s%d%%d%d%d",s[i].name,&s[i].rollno,&s[i].sub1,&s[i].sub2);
	}
	s[i].marks=s[i].sub1+s[i].sub2;
	s[i].avg=s[i].marks/2;
	for(i=0;i<3;i++)
	{
		printf("%d",s[i].avg);
	}
	
}

