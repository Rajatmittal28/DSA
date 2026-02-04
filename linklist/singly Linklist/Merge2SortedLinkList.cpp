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


struct node* merge(struct node *head1,struct node *head2)
{
    if(!head1 && !head2) return NULL;
    if(!head1)           return head2;
    if(!head2)           return head1;
    struct node *dummyNode = new node(-1);
    struct node*ptr1=head1,*ptr2=head2;
    struct node *ptr3=dummyNode;

    while(ptr1!=NULL && ptr2!=NULL){
        if(ptr1->data < ptr2->data){
            ptr3->next=ptr1;
            ptr1=ptr1->next;
        }
        else{
            ptr3->next=ptr2;
            ptr2=ptr2->next;
        }
        ptr3=ptr3->next;
    }

    while(ptr1!=NULL){
        ptr3->next=ptr1;
        ptr3=ptr3->next;
        ptr1=ptr1->next;
    }

    while(ptr2!=NULL){
        ptr3->next=ptr2;
        ptr3=ptr3->next;
        ptr2=ptr2->next;
    }

    return dummyNode->next;
}


struct node * mergeRecursive(struct node *head1,struct node *head2)
{
    if(!head1 && !head2)
        return NULL;
    if(!head1)
        return head2;
    if(!head2)
        return head1;
    
    struct node *result = NULL;
    if(head1->data <= head2->data){
        result=head1;
        result->next = mergeRecursive(head1->next,head2);
    }
    else {
        result = head2;
        result->next = mergeRecursive(head1,head2->next);
    }
    return result;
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
    
    struct node *newhead = merge(head1,head2);
    display(newhead);
    cout<<endl;

    // struct node *newhead2 = mergeRecursive(head1,head2);
    // display(newhead2);
    // cout<<endl;
}









