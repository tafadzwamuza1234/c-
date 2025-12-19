#include<stdio.h>
int fibonacci (int n);
int main()
{
	int n,i;
	printf("enter the number\n");
	scanf("%d",&n);
	printf("the fibonacci up to the %dth term\n",n);
	for(i=0;i<n;i++)
	   {
		printf("%d",fibonacci(i));
	    }
		return 0;
	}
	
	int fibonacci(n)
	{
		if(n<=1)
		{
			return n;
		}
		else
		{
			return fibonacci(n-1)+fibonacci(n-2); 
		}
		return 0;
	}
