#include<stdio.h>
#define N 5

int front=-1;
int rear=-1;
int queue[N];

void enqueue(int x);
void dequeue();
void peek();
void display();

int main ()
{
	enqueue(10);
	enqueue(20);
	enqueue(30);
	display();
	peek();
	display();
	dequeue();
	display();
	return 0;
}
void enqueue(int x)
{
	if (rear==N-1)
	{
		printf("queue overflow\n");
	}
	else if (front==-1&&rear==-1)
	{
		front=rear=0;
		queue[rear]=x;
	}
	else
	{
		rear++;
		queue[rear]=x;
		printf("the inserted elemnts are %d\n",x);
	}
}
void dequeue()
{
	if(front==-1&&rear==-1)
	{
		printf("queue underflow\n");
	}
	else if (front==rear)
	{
		printf("the dequeued element is %d\n",queue[front]);
		front=rear=-1;
	}
	else
	{
		printf("the dequeued element is %d\n",queue[front]);
		front++;
	}
}
void peek()
{
	if(front==-1&&rear==-1)
	{
		printf("queue underflow\n");
	}
	else
	{
		printf("the peeked element is %d\n",queue[front]);
	}
}
void display()
{
	int i;
	if(front==-1&&rear==-1)
	{
		printf("stack underflow\n");
	}
	else
	{
		printf("the queue elements \n");
		for(i=front;i<=rear;i++)
		{
			printf("%d\t",queue[i]);
		}		
	}
	printf("\n");
}
