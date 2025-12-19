#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
int main ()
{
	struct node *newnode, *head,*temp;
	head=NULL;
	int choice=1;
	while(choice)
	{
		newnode=(struct node *)malloc(sizeof(struct node));
		printf("enter the details");
		scanf("%d",&newnode->data);
		newnode->next=NULL;
		if(head==NULL)
		{
			head=temp=newnode;
		}
		else
		{
			temp->next=newnode;
			temp=newnode;
		}
		printf("do yo want to continue(0,1)");
		scanf("%d",&choice);
	}
	temp=head;
	while(temp!=NULL)
	{
		printf("%d\t",temp->data);
		temp=temp->next;
	}
	return 0;
}
