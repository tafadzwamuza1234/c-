#include<stdio.h>
struct time
{
	int hrs;
	int mins
	int sec;
}
void main()
{
	struct time s[2];
	int i;
	printf("enter the details of the \n");
	for(i=0;i<3;i++)
	{
		scanf("%d%d%d",&s[i].hrs,&s[i].mins,&s[i].sec);
	}
	
	
}
