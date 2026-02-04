#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *next;
}node;
node *head;
int main()
{
	int a,i,n;
	node *node1,*newnode,*temp,*temp1,*prev1,*curr1,*prev2,*curr2,*temp3;
	int pos1,pos2;
	int n1,n2;
	int r=1,j=1,k=1,l=1;
	printf("enter number for create nodes: ");
	scanf("%d",&n);
	node1 = (node*)malloc(sizeof(node));
	scanf("%d",&a);
	node1->data = a;
	node1->next = NULL;
    head=node1;             
	temp= node1; 
	prev1=head;
	curr1=head;
	prev2=head;
	curr2=head;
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

	printf("\nenter first poisition: ");
	scanf("%d",&pos1);
	n1=pos1-1;
	
	printf("enter second poisition: ");
	scanf("%d",&pos2);
	n2=pos2-1;
	
	while(r<n1)
	{
	    prev1=prev1->next;
	    r++;
	}
	while(j<=n1)
	{
	    curr1=curr1->next;
	    j++;
	}
	while(k<n2)
	{
	    prev2=prev2->next;
	    k++;
	}
	while(l<=n2)
	{
	    curr2=curr2->next;
	    l++;
	}
	
	temp1=curr2->next;		    			  
	
	prev1->next=prev2->next;      //prev1->next=curr2;
	curr2->next=curr1->next;
	prev2->next=curr1;
	curr1->next=temp1;
	
	
	temp3=head;
	while(temp3!=NULL)
	{
	    printf("%d  ",temp3->data);
	    temp3=temp3->next;
	}
	
	
}



// program for swaping in link list by index


// #include<stdio.h>
// #include<conio.h>
// #include<stdlib.h>
// typedef struct node
// {
// 	int data;
// 	struct node *next;
// }node;
// node *head;
// int main()
// {
// 	int a,i,n;
// 	node *node1,*newnode,*temp,*temp1,*temp2,*prev1,*curr1,*prev2,*curr2;
// 	int pos1,pos2;
// 	int n1,n2;
// 	int r=1,j=1,k=1,l=1;
// 	printf("enter number for create nodes: ");
// 	scanf("%d",&n);
// 	node1 = (node*)malloc(sizeof(node));
// 	scanf("%d",&a);
// 	node1->data = a;
// 	node1->next = NULL;
//     head=node1;             /* head=node1; */
// 	temp= node1; 
// 	prev1=head;
// 	curr1=head;
// 	prev2=head;
// 	curr2=head;
// 	for(i=2;i<=n;i++)
// 	{
//         newnode = (node*)malloc(sizeof(node));
//         scanf("%d",&a);
//         newnode->data = a;
//         newnode->next = NULL;			 	
//         temp->next = newnode; 
//         temp = temp->next;	 	
// 	}
// 	temp=node1;
// 	while(temp!=NULL)
// 	{
// 		printf("%d  ",temp->data);
// 		temp = temp->next;
// 	}
// 	printf("\nenter first index ");
// 	scanf("%d",&pos1);
// 	n1=pos1;
	
// 	printf("enter second index ");
// 	scanf("%d",&pos2);
// 	n2=pos2;
    
	
// 	while(r<n1)
// 	{
// 	    prev1=prev1->next;
// 	    r++;
// 	}
// 	while(j<=n1)
// 	{
// 	    curr1=curr1->next;
// 	    j++;
// 	}
// 	while(k<n2)
// 	{
// 	    prev2=prev2->next;
// 	    k++;
// 	}
// 	while(l<=n2)
// 	{
// 	    curr2=curr2->next;
// 	    l++;
// 	}
	
// 	prev1->next=prev2->next;
// 	temp1=curr2->next;
// 	curr2->next=curr1->next;
// 	prev2->next=curr1;
// 	curr1->next=temp1;
	
	
// 	temp2=head;
// 	while(temp2!=NULL)
// 	{
// 	    printf("%d  ",temp2->data);
// 	    temp2=temp2->next;
// 	}
	
// }









// #include <stdio.h>
// #include <stdlib.h>
// struct node
// {
//     int data;         
//     struct node *next; 
// } * head;
// void createList(int n);
// void displayList();
// int  count(struct node *list);
// int  swap(struct node *list, int pos1, int pos2);
// int main()
// {
//     int n, pos1, pos2;
//     printf("Enter number of node to create: ");
//     scanf("%d", &n);
//     createList(n);

//     printf("\n\nData in list before swapping: \n");
//     displayList();
    
//     printf("\nEnter first node position to swap: ");
//     scanf("%d", &pos1);
//     printf("\nEnter second node position to swap: ");
//     scanf("%d", &pos2);
    
//     if (swap(head, pos1, pos2) == 1)
//     {
//         printf("Data in list after swapping %d node with %d: \n", pos1, pos2);
//         displayList();
//     }
//     else                                  
//     {
//         printf("Invalid position\n");
//     }
    
//     return 0;
// }
// void createList(int n)
// {
//     struct node *newNode, *temp;
//     int data, i;
//     head = malloc(sizeof(struct node));
//     if (head == NULL)
//     {
//         printf("Unable to allocate memory. Exiting from app.");
//         exit(0);
//     }
//     printf("Enter data of node 1: ");
//     scanf("%d", &data);
//     head->data = data; 
//     head->next = NULL; 
//     temp = head;
//     for (i = 2; i <= n; i++)
//     {
//         newNode = malloc(sizeof(struct node));
//         if (newNode == NULL)
//         {
//             printf("Unable to allocate memory. Exiting from app.");
//             exit(0);
//         }
//         printf("Enter data of node %d: ", i);
//         scanf("%d", &data);
//         newNode->data = data; 
//         newNode->next = NULL; 
//         temp->next = newNode; 
//         temp = temp->next;
//     }   
// }
// void displayList()
// {
//     struct node *temp;
//     if (head == NULL)
//     {
//         printf("List is empty.\n");
//         return;
//     }
//     temp = head;
//     while (temp != NULL)
//     {
//         printf("%d, ", temp->data);     
//         temp = temp->next;              
//     printf("\n");
// }
// int count(struct node *list)
// {
//     int nodes = 0;
//     while (list != NULL) 
//     {
//         nodes++;
//         list = list->next;
//     }
//     return nodes;
// }
// int swap(struct node *list, int pos1, int pos2)
// {
//     struct node *node1, *node2, *prev1, *prev2, *temp;
//     int i;
//     const int maxPos = (pos1 > pos2) ? pos1 : pos2;
//     const int totalNodes = count(list);
//     if ((pos1 <= 0 || pos1 > totalNodes) || (pos2 <= 0 || pos2 > totalNodes))
//     {
//         return -1;
//     }
//     if (pos1 == pos2)
//     {
//         return 1;
//     }
//     i = 1;
//     temp  = list;
//     prev1 = NULL;
//     prev2 = NULL;
//     while (temp != NULL && (i <= maxPos))
//     {
//         if (i == pos1 - 1)
//             prev1 = temp;
//         if (i == pos1)
//             node1 = temp;
//         if (i == pos2 - 1)
//             prev2 = temp;
//         if (i == pos2)
//             node2 = temp;
//         temp = temp->next;
//         i++;
//     }
//     if (node1 != NULL && node2 != NULL)
//     {
//         if (prev1 != NULL)
//             prev1->next = node2;
//         if (prev2 != NULL)
//             prev2->next = node1;
//         temp        = node1->next;
//         node1->next = node2->next;
//         node2->next = temp;
//         if (prev1 == NULL)
//             head = node2;
//         else if (prev2 == NULL)
//             head = node1;
//     }
//     return 1;
// }












// #include <stdio.h>
// #include <stdlib.h>
// struct node
// {
//     int data;         
//     struct node *next; 
// }*head;
//  struct node *p,*px,*py,*prev,*prevx,*prevy; 
// void search(int ,int ,struct node *);
// void swap(int ,int ,struct node *);
// int main()
// {
//     struct node *n1,*n2,*n3,*n4,*n5,*n6,*temp;

//         n1=(struct node *)malloc(sizeof(struct node));
//         n1->data=34;
//          n2=(struct node *)malloc(sizeof(struct node));
//         n1->next=n2;
//         n2->data=37;
//          n3=(struct node *)malloc(sizeof(struct node));
//         n2->next=n3;
//         n3->data=36;
//          n4=(struct node *)malloc(sizeof(struct node));
//         n3->next=n4;
//         n4->data=35;
//          n5=(struct node *)malloc(sizeof(struct node));
//         n4->next=n5;
//         n5->data=38;
//           n6=(struct node *)malloc(sizeof(struct node));
//         n5->next=n6;
//         n6->data=39;
//         n6->next=NULL;
//         printf("link list before swapping");
//         head=n1;
//         temp=n1;
//         while(temp!=NULL)
//         {
//             printf("%d ",temp->data);
//             temp=temp->next;
//         }
//         printf("\n");
//         search(37,35,head);
//         swap(37,35,head);
//         printf("link list after swapping");
//         temp=head;
//         while(temp!=NULL)
//         {
//             printf("%d ",temp->data);
//             temp=temp->next;
//         }

// }
// void search(int x,int y,struct node *head)
// {
//     p=head;
//     prev=NULL;
//     while(p!=NULL&&p->data!=x)
//     {
//         prev=p;
//         p=p->next;
//     }
//          px=p;
//      prevx=prev;
//     p=head;
//     prev=NULL;
//     while(p!=NULL&&p->data!=y)
//     {
//         prev=p;
//         p=p->next;
//     }
//    py=p;
//  prevy=prev;
// }
// void swap(int x,int y, struct node *head)
// {
//     struct node *temp;
   
//     temp=py->next;
//     py->next=px->next;
//     px->next=temp;
//     if(prevx==NULL)
//     {
//         head=py;
//         prevy->next=px;
//     }
//     if(prevy==NULL)
//     {
//         px=head;
//         prevx->next=prevy;
//     }
//     if(prevx!=NULL&&prevy!=NULL)
//     {
//         prevx->next=py;
//         prevy->next=px;

//     }

// }






// #include <stdio.h>
// #include <stdlib.h>
// struct node
// {
//     int data;         
//     struct node *next; 
// }*head;
//  struct node *p,*px,*py,*prev,*prevx,*prevy; 
//   void createlinklist(int );
//      void displaylinklist();
// void search(int ,int ,struct node *);
// void swap(int ,int ,struct node *);
// int x,y;
// int main()
// {
//      int n;
//      printf("enter node number how much node you want :");
//      scanf("%d",&n);
//      createlinklist(n);
//      printf("\nreal link list is :");
//      displaylinklist();
//      printf("enter ist data which you want to swap ");
//      scanf("%d",&x);
//       printf("enter iind data which you want to swap ");
//      scanf("%d",&y);
//       search(x,y,head);
//         swap(x,y,head);
//         printf("link list after swaping");
//         displaylinklist();
// }

// void createlinklist(int n)
//  {
//      struct node *newNode, *temp;
//     int data, i;
//     if(n <= 0)
//     {
//         printf("List size must be greater than zero.\n");
//         return;
//     }
//     head = (struct node *)malloc(sizeof(struct node));
//     if(head == NULL)
//     {
//         printf("Unable to allocate memory.");
//     }
//     else
//     {
//         printf("Enter the data of node 1: ");
//         scanf("%d", &data);
//         head->data = data;
//         head->next = NULL; 
//         temp = head;
//         for(i=2; i<=n; i++)
//         {
//             newNode = (struct node *)malloc(sizeof(struct node));
//             if(newNode == NULL)
//             {
//                 printf("Unable to allocate memory.");
//                 break;
//             }
//             else
//             {
//                 printf("Enter the data of node %d: ", i);
//                 scanf("%d", &data);
//                 newNode->data = data;
//                 newNode->next = NULL; 
//                 temp->next = newNode; 
//                 temp = temp->next;
//             }
//         }
//     }
// }
// void displaylinklist()
// {
//     struct node *temp;
//     if(head == NULL)
//     {
//         printf("List is empty.");
//     }
//     else
//     {
//         temp = head;
//         while(temp != NULL)
//         {
//             printf("Data = %d\n", temp->data); 
//             temp = temp->next;                 
//         }
//     }
// }
// void search(int x,int y,struct node *head)
// {
//     p=head;
//     prev=NULL;
//     while(p!=NULL&&p->data!=x)
//     {
//         prev=p;
//         p=p->next;
//     }
//          px=p;
//      prevx=prev;
//     p=head;
//     prev=NULL;
//     while(p!=NULL&&p->data!=y)
//     {
//         prev=p;
//         p=p->next;
//     }
//    py=p;
//  prevy=prev;
// }
// void swap(int x,int y, struct node *head)
// {
//     struct node *temp;
   
//     temp=py->next;
//     py->next=px->next;
//     px->next=temp;
//     if(prevx==NULL)
//     {
//         head=py;
//         prevy->next=px;
//     }
//     if(prevy==NULL)
//     {
//         px=head;
//         prevx->next=prevy;
//     }
//     if(prevx!=NULL&&prevy!=NULL)
//     {
//         prevx->next=py;
//         prevy->next=px;

//     }

// }
