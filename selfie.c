#include<stdio.h>
struct node
{
	int a;
	int b;
	struct node *ptr;
};
void main()
{
	struct node vr1;
	vr1.a=10;
	vr1.b=20;
	vr1.ptr=NULL;
	struct node vr2;
	vr2.a=49;
	vr2.b=68;
	vr2.ptr=NULL;
	vr1.ptr=&vr2;
	printf("%d %d",vr1.ptr->a,vr2.ptr->b);
}
