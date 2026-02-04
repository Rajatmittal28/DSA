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
void deleteatfirst(void);
void deleteatlast(void);
void deleteatpoisition(int);
int main()
{
    int n,pos;
    head=NULL;
    printf("enter number of nodes which you want ");
    scanf("%d",&n);
    createlist(n);
    traverselist();

    printf("\ndata after deletion first node: ");
    deleteatfirst();
    traverselist();

    printf("\ndata after deletion last node: ");
    deleteatlast();
    traverselist();

    printf("\nenter poisition: ");
    scanf("%d",&pos);
    printf("data after deletion poisition number %d node : ",pos);
    deleteatpoisition(pos);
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
void deleteatfirst(void)
{
    struct node *temp;
    temp=head;
    head=head->next;
    temp->next=NULL;
    head->prev=NULL;
    free(temp);
}
void deleteatlast(void)
{
    struct node *temp;
    temp=head;
    while(temp->next)
    {
        temp=temp->next;
    }
    temp->prev->next=NULL;
    temp->prev=NULL;
    free(temp);
   
}
void deleteatpoisition(int pos)
{
    struct node *temp;
    int i=1;
    temp=head;
    while(i<pos)
    {
        temp=temp->next;
        i++;
    }
    temp->prev->next=temp->next;
    temp->next->prev=temp->prev;
    temp->prev=NULL;
    temp->next=NULL;
    free(temp);
}