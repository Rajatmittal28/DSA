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
main()
{
    int n;
    head=NULL;
    printf("enter node which you want ");
    scanf("%d",&n);
    createlist(n);
    traverselist();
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