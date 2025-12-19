#include<stdio.h>
struct results
{
  int mark1;
	int mark2;
	int mark3;
     struct results *ptr;
};
int  main()
{
	struct results s1;
	s1.mark1=59;
	s1.mark2=67;
	s1.mark3=56;
	s1.ptr=NULL;
	struct results s3;
	s3.mark1 =45;
	s3.mark2=34;
	s3.mark3=66;
	s3.ptr=NULL;
	
	s1.ptr=&s3;
	printf("%d",s1.ptr->mark1);
}
