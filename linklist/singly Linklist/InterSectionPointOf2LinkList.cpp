// all common value nodes are intersection points of 2 linklists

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

void createIntersection(struct node * &head1,struct node* &head2,int pos)
{
    struct node *temp1=head1;
    pos--;
    while(pos--)
        temp1=temp1->next;
    struct node *temp2=head2;
    while(temp2->next!=NULL)
        temp2=temp2->next;
    temp2->next=temp1;
}

int length(struct node *head)
{
    int l=0;
    struct node *temp=head;
    while(temp!=NULL){
        l++;
        temp=temp->next;
    }
    return l++;
}

int FindInterSection(struct node *head1,struct node *head2)
{
    int l1=length(head1);
    int l2=length(head2);
    int d=0;
    struct node *ptr1,*ptr2;
    if(l1>l2){
        d=l1-l2;
        ptr1=head1;
        ptr2=head2;
    }
    else{
        d=l2-l1;
        ptr1=head2;
        ptr2=head1;
    }

    while(d){
        ptr1=ptr1->next;
        if(ptr1==NULL){
            return -1;
        }
        d--;
    }
    while(ptr1!=NULL && ptr2!=NULL){
        if(ptr1==ptr2)
            return ptr1->data;
        ptr1=ptr1->next;
        ptr2=ptr2->next;
    }
    return -1;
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
    int pos;
    cin>>pos;
    createIntersection(head1,head2,pos); 
    cout<<FindInterSection(head1,head2);
}


