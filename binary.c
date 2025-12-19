#include<stdio.h>
int main()
{
int n1,n2,m,lcm;
printf("enter two values\n");
scanf("%d%d",&n1,&n2);
m=(n1>n2)?n1:n2;
while(1)
{
	if(m%n1==0&&m%n2==0)
	{
		lcm=m;
		break;
	}
	m++;
}
	printf("lcm is %d",lcm);
	return 0;
}
