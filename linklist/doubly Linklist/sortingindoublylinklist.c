#include<stdio.h>
#include<stdlib.h>
struct node{
    struct node *prev;
    int data;
    struct node *next;
};
struct node *head;
void createlist(int);
void traverselist(void);
void sorting(void);
int main()
{
    int n,pos;
    head=NULL;
    printf("enter number of nodes which you want ");
    scanf("%d",&n);
    createlist(n);
    traverselist();
    printf("\ndata after reverse of link list: ");
    sorting();
    traverselist();
    return 0;
}
void createlist(int n)
{
    struct node *newnode,*temp;
    int i;
    newnode=(struct node *)malloc(sizeof(struct node));
    head=newnode;
    temp=newnode;
    newnode->prev=NULL;
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    for(i=2;i<=n;i++)
    {
        newnode=(struct node *)malloc(sizeof(struct node));
        temp->next=newnode;
        newnode->prev=temp;
        scanf("%d",&newnode->data);
        newnode->next=NULL;
        temp=newnode;
    }
   
}
void traverselist(void)
{
    struct node *temp;
    temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
void sorting(void)
{
    struct node *temp,*curr;
    int temp1;
    temp=head;
    while(temp!=NULL)
    {
         curr=temp->next;
        while (curr!=NULL)
        {
            if(temp->data > curr->data)
            {
                temp1=temp->data;
                temp->data=curr->data;
                curr->data=temp1;
            }
            curr=curr->next;
        }
        temp=temp->next;
    }
}