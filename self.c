#include<stdio.h>
struct node
{
	int a ;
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
vr3.a=48;
vr3.next_link=NULL;
vr3.previous_link=NULL;
vr1.next_link=&vr2;
vr2.next_link = &vr3;

vr2.previous_link=&vr1;
vr3.previous_link=&vr2;
//accessing vr1,vr2,vr3 by vr1
printf("%d\t",vr1.a);
printf("%d\t",vr1.next_link->a);
printf("%d\t",vr1.next_link->next_link->a);
printf("\n");

//accessing vr1,vr2,vr3, by vr2
printf("%d\t",vr2.previous_link->a);
printf("%d\t",vr2.a);
printf("%d\t",vr2.next_link->a);
printf("\n");
//accessing vr1,vr2,vr3 by vr3
printf("%d\t",vr3.previous_link->previous_link->a);
printf("%d\t",vr3.previous_link->a);
printf("%d\t",vr3.a);
}
