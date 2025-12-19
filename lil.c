#include<stdio.h>
#define N 5
int top=-1;
int stack[N];

void push(int x);
void pop();
void peek();
void display();

int main()
{
	push(10);
	push(20);
	push(30);
	push(40);
	peek();
	display();
	pop();
	display();
}
void push(int x)
{
	if(top==N-1)
	{
		printf("stack overflow\n");
	}
	else
	{
		top++;
		stack[top]=x;
		printf("the pushed elements are %d\n",x);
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
		printf("the popped element is %d\n",item);
		top--;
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
		printf("the peeked element is %d\n",stack[top]);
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
		for(i=top;i>=0;i--)
		{
			printf("%d\n",stack[i]);
	}
}
}
