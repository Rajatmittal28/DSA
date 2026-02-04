#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;         
    struct node *next; 
}*head;
int main()
{
    struct node *n1,*n2,*n3,*n4,*n5,*n6,*temp,*temp1;

    n1=(struct node *)malloc(sizeof(struct node));
    n1->data=34;
    n2=(struct node *)malloc(sizeof(struct node));
    n1->next=n2;
    n2->data=37;
    n3=(struct node *)malloc(sizeof(struct node));
    n2->next=n3;
    n3->data=36;
    n4=(struct node *)malloc(sizeof(struct node));
    n3->next=n4;
    n4->data=35;
    n5=(struct node *)malloc(sizeof(struct node));
    n4->next=n5;
    n5->data=38;
    n6=(struct node *)malloc(sizeof(struct node));
    n5->next=n6;
    n6->data=39;
    n6->next=NULL;

    printf("link list before moving");
    head=n1;
    temp=n1;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }

    head=n5->next;     // transfering last node from last to first 
    n5->next=NULL;
    n6->next=n1;
    temp1=head;

    printf("\n");
    printf("link list after moving");
    while(temp1!=NULL)
    {
        printf("%d ",temp1->data);
        temp1=temp1->next;
    }
}