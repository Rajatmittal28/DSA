#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *next;
}node;
node *head;
int main()
{
	int  a , i , n;
	node *node1,*newnode,*temp;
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

	temp=head; 
	while(temp!=NULL)
	{
		printf("%d  ",temp->data);
		temp = temp->next;
	}
}




 
/* #include<stdio.h>
 #include<stdlib.h>
  struct node 
     {
         int data;
         struct node *next;
     };
 int main()
 {
    
     struct node *head,*newnode,*temp;
     int choice=1;
     head=NULL;
     while(choice)
     {
         newnode=(struct node *)malloc(sizeof(struct node)); 
         printf("enter data :");                
         scanf("%d",&newnode->data);
         newnode->next=NULL;
         if(head==NULL)
         {
            head=temp=newnode;
         }           
         else
         {
             temp->next=newnode;           
             temp=newnode;      
         }
         printf("do you want to contiue (0,1)");
         scanf("%d",&choice);
     }
     temp=head;
     while(temp!=NULL)
     {
         printf("%d  ",temp->data);
         temp=temp->next;
     }
 } 
 
*/




/*
#include<stdio.h>
 #include<stdlib.h>
  struct node 
     {
         int data;
         struct node *next;
     } *head;
     void createlinklist(int );
     void displaylinklist();
 int main()
 {
     int n,choice;
     printf("enter node number how much node you want :");
     scanf("%d",&n);
     createlinklist(n);
     printf("\nreal link list is :");
     displaylinklist();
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
*/