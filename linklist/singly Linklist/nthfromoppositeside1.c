#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int data;
    struct node *next;
} *head;
void createlinklist(int );
void displaylinklist();
void findnthnode(struct node *,int ,int );
int main()
{
    int n,n1;
    printf("enter node number how much node you want :");
    scanf("%d",&n);
    createlinklist(n);

    printf("\nreal link list is :");
    displaylinklist();

    printf("enter the node number which you want to find from opposite side :");
    scanf("%d",&n1);                /* poisition of the nods whichyou want to find */
    
    findnthnode(head,n1,n);
    return 0;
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
void findnthnode(struct node *head,int n1,int n)
{
    struct node *p;
    p=head;
    int count;
    for(count=1;count<(n-n1+1);count++)
        p=p->next;
    printf("%d ",p->data);

}
     
