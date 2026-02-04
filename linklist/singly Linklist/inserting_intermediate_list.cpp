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
  int  a , n;
  node *node1,*newnode,*temp,*temp1;
  printf("enter number for create nodes: ");
  scanf("%d",&n);
  printf("enter data");
  node1 = (node*)malloc(sizeof(node));
  scanf("%d",&a);
  node1->data = a;
  node1->next = NULL;
    head=node1;
  temp= node1; 
  for(int i=2;i<=n;i++)
  {
        newnode = (node*)malloc(sizeof(node));
        scanf("%d",&a);
        newnode->data = a;
        newnode->next = NULL;         
        temp->next = newnode; 
        temp = temp->next;     
  }  
  
temp=node1;
  printf("linklist before insertion - ");
  while(temp!=NULL)
  {
      printf("%d  ",temp->data);
    temp=temp->next;
  }
  printf("\n");
  int pos,i=1;
  struct node* newi=(struct node*)malloc(sizeof(node));
  printf("enter the position");
  scanf("%d",&pos);
  int x;
  printf( "enter the data which you want to insert at that poisition ");
  scanf("%d",&x);
  
  if(pos<=n)
  {
    temp=node1;
    while(i<pos-1)
    {
      temp=temp->next;
      i++;
    }
    newi->data=x;
    newi->next=temp->next;
    temp->next=newi;
  }

  temp=node1;
  while(temp!=NULL)
  {
    printf("%d  ",temp->data);
    temp=temp->next;
  }
}














// #include<iostream>
// #include <cstdlib>

// using namespace std;
// struct node{
// 	int num;
// 	struct node *link;
// };

// int main()
// {
// 	struct node* temp;
// 	struct node* temp1=(struct node*)malloc(sizeof(node));
// 	struct node* temp2=(struct node*)malloc(sizeof(node));
// 	struct node* temp3=(struct node*)malloc(sizeof(node));
// 	struct node* temp4=(struct node*)malloc(sizeof(node));
// 	struct node* temp5=(struct node*)malloc(sizeof(node));
// 	struct node* temp6=(struct node*)malloc(sizeof(node));
// 	struct node* temp7=(struct node*)malloc(sizeof(node));
// 	temp1->num=3;
// 	temp1->link=temp2;
// 	temp2->num=4;
// 	temp2->link=temp3;
// 	temp3->num=7;
// 	temp3->link=temp4;
// 	temp4->num=1;
// 	temp4->link=temp5;
// 	temp5->num=9;
// 	temp5->link=temp6;
// 	temp6->num=10;
// 	temp6->link=temp7;
// 	temp7->num=5;
// 	temp7->link=NULL;
// 	temp=temp1;

// 	cout<<"linklist before insertion - ";
// 	while(temp!=NULL)
// 	{
// 		cout<<temp->num<<" ";
// 		temp=temp->link;
// 	}
// 	cout<<endl;
// 	int pos,i=1;
// 	struct node* newi=(struct node*)malloc(sizeof(node));
// 	cout<<"enter the position"<<" ";
// 	cin>>pos;
// 	int x;
// 	cout<<"enter the data which you want to insert at that poisition ";
// 	cin>>x;
	
// 	if(pos<=7)
// 	{
// 		temp=temp1;
// 		while(i<pos-1)
// 		{
// 			temp=temp->link;
// 			i++;
// 		}
// 		newi->num=x;
// 		newi->link=temp->link;
// 		temp->link=newi;
// 	}

// 	temp=temp1;
// 	while(temp!=NULL)
// 	{
// 		cout<<temp->num<<" ";
// 		temp=temp->link;
// 	}
// 	return 0;
// }
