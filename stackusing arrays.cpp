#include<stdio.h>
#define N 5

int stack[N];
int top=-1;

void push();
void pop();
void peek();
void display();

int main ()
{
	push();
	push();
	push();
	push();
	pop();
	display();
	peek();
	display();
}
void push()
{
	int x;
	printf("enter the value to inserted:\n");
	scanf("%d",&x);
	if(top==N-1)
	{
		printf("stack overflow\n");
	}
	else
	{
		top++;
		stack[top]=x;
		printf("%d is pushed into the stack\n",x);
	}
}
void pop()
{
	int item;
	if(top==-1)
	{
		printf("stack underflow\n");
	}
	else
	{
		item=stack[top];
		top--;
		printf("the deleted element is %d\n",item);
	}
}
void peek()
{
	if(top==-1)
	{
		printf("stack underflow\n");
	}
	else 
	{
		printf("the top element is %d\n",stack[top]);
	}
}
void display()
{
	int i;
	if(top==-1)
	{
		printf("stack underflow\n");
	}
	else
{
	printf("the stack elements:\n");
	for(i=top;i>=0;i--)
	{
		printf("%d\n",stack[i]);
	}
	printf("\n");
}
}
