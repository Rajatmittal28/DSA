// all common value nodes are intersection points of 2 sorted linklists
// so we need to find all common value nodes (can do by 2 pointer bcoz linklists are sorted )
// 2 pointers for both lists check values of both pointer nodes if equal then add in new list and move both else move which has smaller value

#include<bits/stdc++.h>
using namespace std;
struct node
{
	int data;
	struct node *next;
    node(int val){
        data=val;
        next=NULL;
    }
};

struct node * FindInterSection(struct node *head1,struct node *head2)
{
    struct node *dummynode = new node(0);
    struct node *temp=dummynode;

    while(head1!=NULL && head2!=NULL){
        if(head1->data==head2->data){
            struct node *newnode = new node(head1->data);
            temp->next=newnode;
            temp=temp->next;
            head1=head1->next;
            head2=head2->next;
        }
        else if(head1->data < head2->data){
            head1=head1->next;
        }
        else {
            head2=head2->next;
        }
    }
    return dummynode->next;
}

void display(node *head)
{
    node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}


int main()
{
    int n1;
    cin>>n1;
    struct node *head1,*temp1;
    for(int i=1;i<=n1;i++){
        int val;
        cin>>val;
        struct node *newnode = new node(val);
        if(i==1) {
            head1=newnode;
            temp1=newnode;
        }
        else{
            temp1->next=newnode;
            temp1=newnode;
        }
    }

    int n2;
    cin>>n2;
    struct node *head2,*temp2;
    for(int i=1;i<=n2;i++){
        int val;
        cin>>val;
        struct node *newnode = new node(val);
        if(i==1) {
            head2=newnode;
            temp2=newnode;
        }
        else{
            temp2->next=newnode;
            temp2=newnode;
        }
    }
    struct node *newhead = FindInterSection(head1,head2);
    display(newhead);
}


