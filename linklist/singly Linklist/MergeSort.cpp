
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

struct node* findMiddle(struct node *head) {
    struct node *slow = head;
    struct node *fast = head->next;                // here start from head->next bcoz if only 2 nodes then mid=first node (but if we start fast=head then it will give mid=second so wrong)
    while(fast!=NULL && fast->next!=NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

struct node* merge(struct node *a, struct node *b) {
    if(!a && !b) return NULL;
    if(!a) return b;
    if(!b) return a;

    struct node *head = NULL;
    if(a->data <= b->data) {
        head = a;
        head->next = merge(a->next, b);
    }
    else {
        head = b;
        head->next = merge(a, b->next);
    }
    return head;
}

struct node* mergeSort(struct node* head) {
    if(head==NULL || head->next==NULL) {
        return head;
    }

    struct node *middle = findMiddle(head);
    struct node *tNode = middle->next;
    middle->next = NULL;

    struct node *a = mergeSort(head);
    struct node *b = mergeSort(tNode);

    head = merge(a, b);
    return head;
}


int main()
{
    int n;
    cin>>n;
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
    head = mergeSort(head);
    display(head);
}


