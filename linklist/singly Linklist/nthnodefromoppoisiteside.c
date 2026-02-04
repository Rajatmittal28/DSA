#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int data;
    struct node *next;
} *head;
void createlinklist(int );
void displaylinklist();
void reverselinklist();
int main()
{
    int n,choice,n1,i,count=1;
    struct node *temp;
    printf("enter node number how much node you want :");
    scanf("%d",&n);

    createlinklist(n);

    printf("\nreal link list is :");
    displaylinklist();

    printf("\nPress 1 to reverse the order of singly linked list\n");
    scanf("%d", &choice);
    if(choice == 1)
    {
        reverselinklist();
    }

    printf("\nreverse link list is \n");
    displaylinklist();

    printf("enter the node number which you want to find from oppoisite side :");
    scanf("%d",&n1);
    temp=head;
    while(temp!=NULL)
    {
        if(count==n1)
        {
            printf("%d",temp->data);
            break;
        }
        else
        {
            count++;
            temp=temp->next;
        }
        
    }
   
}
void createlinklist(int n)
{
     struct node *newNode, *temp;
    int data, i;
    if(n <= 0)
    {
        printf("List size must be greater than zero.\n");
        return;
    }
    head = (struct node *)malloc(sizeof(struct node));
    if(head == NULL)
    {
        printf("Unable to allocate memory.");
    }
    else
    {
        printf("Enter the data of node 1: ");
        scanf("%d", &data);
        head->data = data;
        head->next = NULL; 
        temp = head;
        for(i=2; i<=n; i++)
        {
            newNode = (struct node *)malloc(sizeof(struct node));
            if(newNode == NULL)
            {
                printf("Unable to allocate memory.");
                break;
            }
            else
            {
                printf("Enter the data of node %d: ", i);
                scanf("%d", &data);
                newNode->data = data;
                newNode->next = NULL; 
                temp->next = newNode; 
                temp = temp->next;
            }
        }
    }
}
void displaylinklist()
{
    struct node *temp;
    if(head == NULL)
    {
        printf("List is empty.");
    }
    else
    {
        temp = head;
        while(temp != NULL)
        {
            printf("Data = %d\n", temp->data); 
            temp = temp->next;                 
        }
    }
}
void reverselinklist()
{
    struct node *prevnode=0, *curnode=head,*nextnode=head;
    while(nextnode!= NULL)
    {
        nextnode = nextnode->next;
        curnode->next = prevnode;
        prevnode = curnode;
        curnode = nextnode;
    }
    head = prevnode;
}



