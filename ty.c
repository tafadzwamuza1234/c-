#include<stdio.h>
int main ()
{
	int num, originalnum,n=0,remainder,result=0;
	printf("enter the value");
	scanf("%d",&num);
	originalnum=num;
	while(originalnum !=0)
	{
		originalnum=originalnum/10;
		++n;
	}
	originalnum = num;
	while(originalnum !=0)
	{
		remainder=num%10;
		result= result+pow(remainder,n);
		n=n/10;
	}
	if(originalnum==num)
	{
		printf("arm");
	}
	else
	{
		printf("not");
	}
	return 0;
}
