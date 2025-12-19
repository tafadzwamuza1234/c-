
#include<stdio.h>
#include<string.h>
struct node
{
	char name[20];
	int age ;
  struct node *ptr;
  
};
void main ()
{
	struct node vr1;
   strcpy(vr1.name,"linda");
	vr1.age=20;
	vr1.ptr=NULL;
	struct node vr2;
	strcpy(vr2.name,"chipo");
	vr2.age=28;
	vr2.ptr=NULL;
	vr1.ptr=&vr2;
	printf("%s\n%d",vr1.ptr->name,vr1.ptr->age);
}
