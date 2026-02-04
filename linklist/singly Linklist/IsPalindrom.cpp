// check is given linklist palindrom or not (1,2,3,3,2,1)
// find middle of link list(3) then reverse that part in linklist which is behind the mid node (1,2,3,1,2,3)
// now check from mid->next and from head till null if all equals then yes else no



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

void display(node *head)
{
    node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

struct node * findmid(struct node *head){
    struct node *slow=head;
    struct node *fast=head;
    while(fast!=NULL &&  fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}

struct node * reverse(struct node *head)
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

bool isPalindrom(struct node *head)
{
    if(head==NULL || head->next==NULL)   //if 0 node or 1 node then it is palindrom
        return true;
    struct node *temp=head;
    struct node *mid = findmid(head);
    mid->next = reverse(mid->next);
    mid=mid->next;
    while(mid!=NULL){
        if(temp->data != mid->data)
            return false;
        temp=temp->next;
        mid=mid->next;
    }
    return true;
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
    cout<<isPalindrom(head);
}
