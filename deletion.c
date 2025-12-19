#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
	
};
struct node *createnode(int data)
{
	struct node *newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data= data;
	newnode->next= NULL;
	return newnode;
}
struct node *deletehead (struct node *head)
{
	if(head)
	{
		struct node *temp =head;
		head=temp->next;
		return head;
	}
}
	struct node * deletetail(struct node *head)
	{
		if(!head)return NULL;
		if(!head->next)
		{
			free(head);
			return NULL;
		}
		struct node *temp=head;
		while(temp->next->next)temp=temp->next;
		{
		  free(temp->next);
		  temp->next=NULL;
		  return head;
		}
	}
		struct node *deleteatpos(struct node *head,int pos)
		{
			int i;
			struct node *temp=head;
			struct node *prev =NULL;
			if(pos==0&&head!=NULL)
			{
			head=temp->next;
			free(temp);
			return head;	
			}
			for(i=0;temp!=NULL&&i<pos;i++)
			{
				prev=temp;
				temp=temp->next;
			}
			if(temp==NULL)
			{
				prev->next=temp->next;
				free(temp);
				return head;
			}
		}
		void displaylist(struct node*head)
		{
			while(head)
			{
				printf("%d->",head->data);
				head=head->next;
			}
			printf("NULL\n");
		}
		int main()
		{
			struct node *head= createnode(10);
			head->next=createnode(20);
			head->next->next=createnode(30);
			
			printf("the initial list:\n");
			displaylist(head);
			
			head=deletehead(head);
			printf("after the deletetion:\n");
			displaylist(head);
			
			head=deletetail(head);
			printf("after the deletion:\n");
			displaylist(head);
			
			head=deleteatpos(head,2);
			printf("after the deletion:\n");
			displaylist(head);
			
			return 0;
			
		}

	
	

