#include<stdio.h>
#include<stdlib.h>
#define N 7
int queue[N];
int front=-1;
int rear=-1;
void enqueue(int);
void dequeue(void);
void display(void);
void peek(void);
int main()
{
    enqueue(2);
    enqueue(45);
    enqueue(5);
    enqueue(6);
    enqueue(9);
    dequeue();
    display();
    enqueue(23);
    peek();
    display();
  
}
void enqueue(int x)
{
    if(front==-1&&rear==-1)
    {
        front=rear=0;
        queue[rear]=x;
        printf("inserted element is %d",x);
        printf("\n");
    }
    /*in circular queue [rear++ == (rear+1)%N]  means full condition work when rear increase and become equal to front  */
    else if((rear+1)%N==front) 
    {
        printf("queue is full");
        printf("\n");
    }
    else
    {
        rear=(rear+1)%N;
        queue[rear]=x; 
        printf("inserted element is %d",x);
        printf("\n");    
    }
}
void dequeue()
{
    if( front==-1&&rear==-1)
    printf("queue is empty");
    else if(front==rear)
    front=rear=-1;
    else
    {
        printf("deleted element is %d",queue[front]);
        front=(front+1)%N;
        printf("\n");

    }
}
void peek()
{
    if( front==-1&&rear==-1)
    printf("queue is empty");
    else
    {
        printf("toppest element is %d",queue[front]);
        printf("\n");
    }

}
void display()
{   
    int i=front;
    if( front==-1&&rear==-1)
    printf("queue is empty");
    else
    {
        printf("queue is");
        while(i!=rear)
        {
            printf("  %d",queue[i]);
            i=(i+1)%N;
        }
        printf("  %d",queue[rear]);
        printf("\n");

    }

}






//gfg solution



// C or C++ program for insertion and
// deletion in Circular Queue
#include<bits/stdc++.h>
using namespace std;

class Queue
{
	// Initialize front and rear
	int rear, front;

	// Circular Queue
	int size;
	int *arr;
public:
	Queue(int s)
	{
	front = rear = -1;
	size = s;
	arr = new int[s];
	}

	void enQueue(int value);
	int deQueue();
	void displayQueue();
};


/* Function to create Circular queue */
void Queue::enQueue(int value)
{
	if ((front == 0 && rear == size-1) ||
			(rear == (front-1)%(size-1)))
	{
		printf("\nQueue is Full");
		return;
	}

	else if (front == -1) /* Insert First Element */
	{
		front = rear = 0;
		arr[rear] = value;
	}

	else if (rear == size-1 && front != 0)
	{
		rear = 0;
		arr[rear] = value;
	}

	else
	{
		rear++;
		arr[rear] = value;
	}
}

// Function to delete element from Circular Queue
int Queue::deQueue()
{
	if (front == -1)
	{
		printf("\nQueue is Empty");
		return INT_MIN;
	}

	int data = arr[front];
	arr[front] = -1;
	if (front == rear)
	{
		front = -1;
		rear = -1;
	}
	else if (front == size-1)
		front = 0;
	else
		front++;

	return data;
}

// Function displaying the elements
// of Circular Queue
void Queue::displayQueue()
{
	if (front == -1)
	{
		printf("\nQueue is Empty");
		return;
	}
	printf("\nElements in Circular Queue are: ");
	if (rear >= front)
	{
		for (int i = front; i <= rear; i++)
			printf("%d ",arr[i]);
	}
	else
	{
		for (int i = front; i < size; i++)
			printf("%d ", arr[i]);

		for (int i = 0; i <= rear; i++)
			printf("%d ", arr[i]);
	}
}

/* Driver of the program */
int main()
{
	Queue q(5);

	// Inserting elements in Circular Queue
	q.enQueue(14);
	q.enQueue(22);
	q.enQueue(13);
	q.enQueue(-6);

	// Display elements present in Circular Queue
	q.displayQueue();

	// Deleting elements from Circular Queue
	printf("\nDeleted value = %d", q.deQueue());
	printf("\nDeleted value = %d", q.deQueue());

	q.displayQueue();

	q.enQueue(9);
	q.enQueue(20);
	q.enQueue(5);

	q.displayQueue();

	q.enQueue(20);
	return 0;
}
