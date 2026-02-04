#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
	int data;
	struct node *next;
};
struct node *head;

int main()
{	
	int a , i = 1 , n ,r; 
	struct node *p,*q;
	printf("Enter the number of nodes");
	scanf("%d",&n);
	
	printf("Enter node %d  \n",i);   
	p = (struct node*)malloc(sizeof(struct node));
	scanf("%d",&a);
	p->data = a;
	p->next = NULL;
	head = p; 
		
	for(i=2;i<=n;i++)            
	 	{
	 		printf("Enter node %d  \n",i);
		 	q = (struct node*)malloc(sizeof(struct node));
			scanf("%d",&a);
			q->data = a;
			q->next = NULL;		

		 	p->next = q;
		 	p = p->next;		 	
	 	
		}

	p->next = head;   
	
	printf("\t %d", head->data);
	
	p = head->next;
	while(p!=head)
	{
		printf("\t %d", p->data);
		p = p->next;
	}

	// another methos for travesling in a circular link list in uppar method we are first printing first node and then go for a loop with some condtion by that loop will end at linklist end point 
	// but in another method we consider a condition by that loop will end second last node of link list , and then we also to print a last node sepreatly

	// struct node *temp;
	// temp = head;
	// while(temp->next!=head)
	// {
	// 	printf("%d ",temp->data);
	// 	temp=temp->next;
	// }
	// printf("%d ",temp->data);


}