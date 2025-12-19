#include<stdio.h>
#include<string.h>
struct car
{
	int regno;
	char type ;
	struct car *ptr;
};
void car()
{
	struct car c1;
	c1.regno=12121;
	c1.type='r';
	c1.ptr=NULL;
	struct car c2;
	c2.regno=232;
	c2.type='d';
	c2.ptr=NULL;
	c1.ptr=&c2;
	printf("%d\t %c\n",c1.regno,c1.type);
	printf("%d\t%c",c1.ptr->regno,c1.ptr->type);
}
void main()
{
	car();
	
}
