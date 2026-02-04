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


void makeCycle(struct node * &head,int pos)
{
    struct node *temp=head;
    struct node *startnode;
    int count=1;
    while(temp->next!=NULL){
        if(count==pos)
            startnode=temp;
        temp=temp->next;
        count++;
    }
    temp->next=startnode;
}

bool cycleDetect(struct node * &head)
{
    struct node *fast=head,*slow=head;

    while(fast!=NULL && fast->next!=NULL){
        fast=fast->next->next;
        slow=slow->next;
        if(slow==fast)  
            return true;
    }
    return false;
}

struct node* getStartNode(struct node *head){
    if(!head) return NULL;
    struct node *fast=head,*slow=head;
    struct node *interSection = NULL;
    while(fast!=NULL && fast->next!=NULL){
        fast=fast->next->next;
        slow=slow->next;
        if(slow==fast)  {
            interSection = slow;
            break;
        }
    }
    slow = head;
    while(slow != interSection){
        slow = slow->next;
        interSection = interSection->next;
    }
    return slow;
}

void removeCycle(struct nnode * &head ){
    if(!head) return ;
    struct node *startOfLoop = getStartNode(head);
    struct node *temp = startOfLoop;
    while(temp->next != startOfLoop)
        temp = temp->next;
    temp->next = NULL;
}

void removeCycle2(struct node * &head)
{
    struct node *fast=head,*slow=head;
    do{
        slow=slow->next;
        fast=fast->next->next;
    }
    while(slow!=fast);

    fast=head;
    while(slow->next!=fast->next){
        slow=slow->next;
        fast=fast->next->next;
    }
    slow->next=NULL;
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
    int pos;
    cin>>pos;
    makeCycle(head,pos);
    // display(head);cout<<endl;     //print infinite bcoz there we made a cycle
    cout<<cycleDetect(head)<<endl;
    removeCycle2(head);
    cout<<cycleDetect(head);
    
}

