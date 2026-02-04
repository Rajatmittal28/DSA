// same implimentation of stack with linklist in c++ as c language


#include <stdio.h>
#include <stdlib.h>
struct node 
{
    int data;
    struct node *next;
} *top;
void push(int );
void pop();
void peek();
void display();
int main()
{
    top=NULL;
    int choice, data;
    while(1)
    {
      
        printf("0.Exit 1. Push 2. Pop 3.peek 4.display \n");
        printf(" Enter your choice: ");
        scanf("%d", &choice);
        switch(choice) 
        {
            case 0: 
                    printf("Exiting");
                    exit(0);
            case 1: 
                printf("Enter data to push into stack: \n");
                scanf("%d", &data);
                push(data);
                break;
            case 2: 
                pop();
                break;
            case 3: 
                peek();
                break;
            case 4: 
               display();
                break;
            default: 
                printf("Invalid choice, please try again.\n");
        }
    }
    return 0;
}

void push(int x)
{
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=top;       
    top=newnode;               
}
void pop()
{
    struct node *temp;
    if(top==NULL)
    printf("list is empty");
    else
    {
        temp=top;
        printf("popped element is %d \n",top->data);
        top=top->next;
        free(temp);
    }
}
void peek()
{
    printf("toppest element is %d \n",top->data);
}
void display()
{
    struct node *temp;
    temp=top;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}


