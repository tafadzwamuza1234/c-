#include<stdio.h>
#include<math.h>
int main()
{
	int originalnum,num,result=0,remainder,n;
	printf("enter the number\n");
	scanf("%d",&n);
	originalnum=num;
	while(n!=0)
	{
		originalnum=originalnum/10;
	}
	originalnum=num;
	while(n!=0)
	{
		remainder=originalnum%10;
		result=result+pow(remainder,n);
		n=n/10;
	}
	if(originalnum==result)
	{
		printf("arm");
	}
	else
	{
		printf("not");
	}
	return 0;
}
