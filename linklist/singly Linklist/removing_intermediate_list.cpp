#include<iostream>
#include <cstdlib>

using namespace std;
struct node{
	int num;
	struct node *link;
};

int main()
{
	struct node* temp;
	struct node* temp1=new node();
	struct node* temp2=new node();
	struct node* temp3=new node();
	struct node* temp4=new node();
	struct node* temp5=new node();
	struct node* temp6=new node();
	struct node* temp7=new node();
	temp1->num=3;
	temp1->link=temp2;
	temp2->num=4;
	temp2->link=temp3;
	temp3->num=7;
	temp3->link=temp4;
	temp4->num=1;
	temp4->link=temp5;
	temp5->num=9;
	temp5->link=temp6;
	temp6->num=10;
	temp6->link=temp7;
	temp7->num=5;
	temp7->link=NULL;
	
	int pos,i=1;
	struct node* newi=new node();
	cout<<"enter the position"<<" ";
	cin>>pos;
		temp=temp1;
		while(i<pos-1)
		{
			temp=temp->link;
			i++;
		}
		newi=temp->link;
		temp->link=newi->link;
		free(newi);
	temp=temp1;
	while(temp!=NULL)
	{
		cout<<temp->num<<" ";
		temp=temp->link;
	}
	
	return 0;
}
