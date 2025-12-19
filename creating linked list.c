#include<stdio.h>
#include<stdlib.h>
struct node 
{
	int data;
	struct node *next;
};
struct node *createnode(int data)
{
	struct node* newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=data;
	newnode->next=NULL;
	return newnode;
	
}
struct node *delatbeginning(struct node* head)
{
	if(head==NULL)
	{
		printf("empty list\n");
		return NULL;
	}
	struct node* temp=head;
	head=head->next;
	printf("the deleted is %d",temp->data);
	free(temp);
	return head;
}
struct node *delatend(struct node* head)
{
	if(head==NULL)
	{
		printf("empty list");
		return NULL;
	}
	if(head->next==NULL)
	{
		printf("the deletd element is %d",head->data);
		free(head);
		return NULL;
	}
	struct node *temp=head;
	while(temp->next->next!=NULL)
	{
		temp=temp->next;
	}
	printf("the deleted element is %d",temp->next->data);
	free(temp->next);
	temp->next=NULL;
	return head;
}
struct node *delatposition(struct node *head, int pos)
{
	int i;
	if(head==NULL)
	{
		printf("empty");
		return NULL;
	}
	if(pos==0)
	{
		return delatbeginning(head);
	}
	struct node* temp=head;
	for(i=0; temp!=NULL&&i<pos-1;i++)
	{
		temp=temp->next;
	}
	struct node *del=temp->next;
	temp->next=del->next;
//rintf("the deleted element is %d\n",del->data);
	free(del);
	return head;
}
void printlist(struct node *head)
{
	struct node *temp= head;
	while(temp!=NULL)
	{
	printf("%d->\t",temp->data);
	temp=temp->next;
	}
	printf("NULL\n");
}
int main ()
{
	struct node *head= createnode(10);
	head->next=createnode(20);
	head->next->next=createnode(30);
	
	
//rintf("the original list\n");
	printlist(head);
	
	head=delatbeginning(head);
	printlist(head);
	head=delatend(head);
	printlist(head);
	head=delatposition(head,1);
	printlist(head);
	printf("the list is\n");
	printlist(head);
	return 0;
}
