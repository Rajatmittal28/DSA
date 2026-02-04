// given a link list 2->3->8->9->9  add int number 1 in this and print final linklist
// 23899+1 = 23900 final linklist = 2->3->9->0->0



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

void display(struct node *head)
{
    struct node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}


struct node* reverse(struct node *head)
{
    struct node *prev = NULL;
    struct node *next = NULL;
    struct node *curr = head;
    while(curr!=NULL){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}

struct node* solve(struct node *head)
{
    head = reverse(head);
    struct node *prev=head;
    struct node *curr=head;
    int sum = (curr->data)+1;
    curr->data=sum%10;
    int carry=sum/10;
    curr=curr->next;
    while(curr!=NULL){
        sum = (curr->data)+carry;
        curr->data=sum%10;
        carry=sum/10;

        prev=curr;
        curr=curr->next;
    }
    if(carry){
        prev->next= new node(carry);
    }
    head=reverse(head);
    return head;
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
    head = solve(head);
    display(head);
}
