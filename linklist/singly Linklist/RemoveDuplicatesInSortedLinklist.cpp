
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

void removeDuplicate(struct node* &head)
{
    if(head==NULL) return;
    struct node *prev=head;
    struct node *curr=head->next;

    while(curr!=NULL){
        if(curr->data==prev->data){
            prev->next=curr->next;
            curr->next=NULL;
            curr=prev->next;
        }
        else{
            curr=curr->next;
            prev=prev->next;
        }
    }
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
    int n;cin>>n;
    struct node *head,*temp;
    for(int i=1;i<=n;i++){
        int val;
        cin>>val;
        struct node *newnode = new node(val);
        if(i==1) {
            head=newnode;
            temp=newnode;
        }
        else{
            temp->next=newnode;
            temp=newnode;
        }
    }
    cout<<"Linklist before:- ";
    display(head);
    cout<<endl;

    removeDuplicate(head);

    cout<<"Linklist after:- ";
    display(head);
    cout<<endl;
}
