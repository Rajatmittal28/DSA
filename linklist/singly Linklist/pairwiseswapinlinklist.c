#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *next;
}node;
struct node *start;
int main()
{
	int a,i,n;
	node *p ,*q ,*temp;
	printf("Enter the number of nodes");
	scanf("%d",&n);
	p = (node*)malloc(sizeof(node));
	scanf("%d",&a);
	p->data = a;
	p->next = NULL;
	start = p; 
	for(i=1;i<n;i++)
	{
		q = (node*)malloc(sizeof(node));
		scanf("%d",&a);
		q->data = a;
		q->next = NULL;			 	
		p->next = q;
		p = p->next;		 	
	}

	p = start;
	while(p!=NULL)
	{
		printf("%d  ",p->data);
		p = p->next;
	}


	p = start;
	start = p->next;         
	while(1)
	{
		q = p->next;
		temp = q->next;
		q->next = p;            /* swaping line*/
		if(temp == NULL)
		{
			p->next = NULL;
			break;
		}
		if(temp->next == NULL)
		{
			p->next = temp;
			break;		
		}
		p->next = temp->next;
		p = temp;
	}


	printf("\nswapped list = ");
	p = start;
	while(p!=NULL)
	{
		printf("%d  ",p->data);
		p = p->next;
	}
return 0;	
}
   

/*
swap(temp->data,temp->next->data);
temp=temp->next->next;
*/



// value wise pair wise swap 

class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode *temp = head;
        while( temp!=NULL && temp->next!=NULL){
            swap(temp->val,temp->next->val);
            temp=temp->next->next;
        }
        return head;
    }
};