#include<stdio.h>
struct student
{
	int rollno;
	char name[20];
	float marks;
};
void main()
{
	struct student s1={1,"jenny",32};
	struct student *ptr =&s1;
	printf("the info of s1\n");
	printf("%d %s %.2f",ptr->rollno,ptr->name,(*ptr).marks);
	
}
