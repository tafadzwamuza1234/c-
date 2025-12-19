#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *top=NULL;
void push(int x);
void peek();
void pop();
void display();

int main()
{
	 push(10);
	 push(20);
	 push(30);
	push(40);
	display();
	 peek();
	 display();
	 pop ();
	 display();
	return 0;
}
void push(int x )
{
	struct node * newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=x;
	newnode->next=top;
	top=newnode;
	printf("the pushed elements are %d\n",x);
}
void pop()
{
	if(top==NULL)
	{
		printf("stack underflow\n");
		return ;
	}
	else
	{
		struct node *temp=top;
		printf("the popped element is %d\n",top->data);
		top=top->next;
	}
}
void peek()
{
	if(top==NULL)
	{
		printf("stack undeflow\n");
		return ;
	}
	else
	{
		printf("the peeked element is %d\n",top->data);
	}
}
void display()
{
	if(top==NULL)
	{
		printf("stack underflow\n");
		return ;
	}
	else
	{
		struct node *temp=top;
		printf("the stack elements are\n");
		while(temp!=NULL)
		{
			printf("%d\t",temp->data);
			temp=temp->next;
		}
		
	}
	printf("\n");
}
