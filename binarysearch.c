#include<stdio.h>
int main ()
{
	int l,r,mid,i,key,n;
	printf("enter the size of the array\n");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements of the array\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter the search element\n");
	scanf("%d",&key);
	l=n-1;
	r=0;
	int found=0;
	while(l<r)
	{
		mid=(l+r)/2;
		if(a[mid]==key)
		{
			printf("element found");
			found =1;
			break;
		}
		if(a[mid]<key)
		{
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
      }
     	if(!found)
	    {
		printf("element not found");
		found=0;
	    }
      return 0;
  }
