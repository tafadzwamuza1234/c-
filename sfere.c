#include<stdio.h>
struct node
{
	int a;
	struct node *next_link;
	struct node *previous_link;
};
void main()
{
	struct node vr1;
	vr1.a=10;
	vr1.next_link=NULL;
	vr1.previous_link=NULL;
	struct node vr2;
	vr2.a=30;
	vr2.next_link=NULL;
	vr2.previous_link=NULL;
	struct node vr3;
	vr3.a=56;
	vr3.next_link=NULL;
	vr3.previous_link=NULL;
	vr1.next_link=&vr2;
	vr2.next_link=&vr3;
	vr3.previous_link=&vr2;
	vr2.previous_link=&vr1;
	
	
	//accessing vr1,vr2,vr3 by vr1
	printf("%d\t%d\t%d\n",vr1.a,vr1.next_link->a,vr1.next_link->next_link->a);
	//accessing vr1,vr2,vr3 by vr2
	printf("%d\t%d\t%d\n",vr2.previous_link->a,vr2.a,vr2.next_link->a);
	//accessing vr1,vr2,vr3 by vr3
	printf("%d\t%d\t%d",vr3.previous_link->previous_link->a,vr3.previous_link->a,vr3.a);
}
