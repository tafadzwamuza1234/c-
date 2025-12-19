#include<stdio.h>
int main()
{
	int n,i,max,max_pos,min,min_pos;
	printf("enter the size of the array");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements of the array\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	max=min=a[0];
	max_pos=min_pos=0;
	for(i=0;i<n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
			max_pos=i+1;
		}
		if(a[i]<min);
		{
			min=a[i];
			min_pos=i+1;
		}
	}
	printf("the max element is %d located at index %d\n",max,max_pos);
	printf("the min vaue is %d located at  index %d",min,min_pos);
	return 0;
}
