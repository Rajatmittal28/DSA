#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *next;
}node;
node *head; 
void sort(void);
int main()
{
	int  a , i , n;
	node *node1,*newnode,*temp,*temp1;
	printf("enter number for create nodes: ");
	scanf("%d",&n);
	node1 = (node*)malloc(sizeof(node));
	scanf("%d",&a);
	node1->data = a;
	node1->next = NULL;
    head=node1;
	temp= node1; 
	for(i=2;i<=n;i++)
	{
        newnode = (node*)malloc(sizeof(node));
        scanf("%d",&a);
        newnode->data = a;
        newnode->next = NULL;			 	
        temp->next = newnode; 
        temp = temp->next;	 	
	}
	temp=node1;
	while(temp!=NULL)
	{
		printf("%d  ",temp->data);
		temp = temp->next;
	}
    sort();
    printf("\n link list after sorting: ");
    temp1=head;
    while (temp1!=NULL)
    {
        printf("%d ",temp1->data);
        temp1=temp1->next;
    }
    
}

// TLE Code
void sort()
{
    struct node *curr,*index;
    int var;
    curr=head;
    while(curr!=NULL)
    {
        index=curr->next;
        while(index!=NULL)
        {
            if(curr->data > index->data)
            {
                var=curr->data;
                curr->data=index->data;
                index->data=var;
            }
            index=index->next;
        }
        curr=curr->next;
    }
}



