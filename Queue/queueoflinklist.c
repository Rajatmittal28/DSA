#include<stdio.h>
#include<stdlib.h>
struct node{
  int data;
  struct node *next;
};
struct node *front=NULL;
struct node *rear=NULL;
void enqueue(int);
void dequeue(void);
void display(void);
void peek(void);
int main()
{
  enqueue(3);
  enqueue(5);
  enqueue(8);
  enqueue(9);
  display();
  dequeue();
  peek();
  display();
}
void enqueue(int x)
{
  struct node *newnode;
  newnode=(struct node*)malloc(sizeof(struct node));
  newnode->data=x;
  newnode->next=NULL;
  if(front==NULL&&rear==NULL)
  {
    front = rear = newnode;
    printf("inserted element is  %d",x);
    printf("\n");
  }
  else 
  {
    rear->next=newnode;
    rear=newnode;
    printf("inserted element is  %d",x);
    printf("\n");
  }
}
void dequeue()
{
  struct node *temp;
  if(front==NULL&&rear==NULL)
  {
    printf("queue is empty");
    printf("\n");	
  }
  else
  {
    temp=front;
    printf("deleted element is %d",front->data);
    printf("\n");
    front=front->next;
    free(temp);
  }
}
void peek()
{
  if(front==NULL&&rear==NULL)
  printf("queue is empty");
  else
  {
    printf("toppest value is %d",front->data);
    printf("\n");
  }
      
}
void display()
{
  struct node *temp;
  if(front==NULL&&rear==NULL)
  printf("queue is empty");
  else
  {
    temp=front;
    printf("elements are: ");
    while(temp!=NULL)
    {
      printf("%d  ",temp->data);
      temp=temp->next;
    }
  }
  printf("\n");
}
  