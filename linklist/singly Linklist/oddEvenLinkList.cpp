// all odd poisition nodes together and ahead of all even poisition nodes(these also together)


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


void solve(struct node * &head)
{
    struct node *odd,*even,*evenhead;
    odd=head;
    even=head->next;
    evenhead=even;
    while(odd->next!=NULL && even->next!=NULL){
        odd->next=even->next;
        odd=odd->next;
        even->next=odd->next;
        even=even->next;
    }
    odd->next=evenhead;
    if(odd->next!=NULL)
        even->next=NULL;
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
    display(head);cout<<endl;
    solve(head);   
    display(head);cout<<endl;
}


// if you want all odd data together and ahead of all even data(together)
// make two diff linklist first for odd and second for even 
// traverse in given linklist if data is odd then add a node of val(that odd data) in odd linklist else data is even then add a node of (that even data) in even list
// after traversing put even's head at odd's last node's next






// all odd node values are together and all even node values are together 
// without creating two linklist for even and odd node values 
// space complexity O(1)
// time complexity O(N)  N = length of linklist 



class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if(head==NULL) return head;
        ListNode *odd=NULL,*even=NULL,*evenhead=NULL,*oddhead=NULL;
        ListNode *temp = head;
        
        
        while(temp!=NULL){
            if(temp->val % 2 == 0){
                if(even==NULL&&evenhead==NULL){
                    evenhead=temp;
                    even=temp;
                }
                else {
                    even->next=temp;
                    even=temp;
                }
            }
            else {
                if(odd==NULL&&oddhead==NULL){
                    oddhead=temp;
                    odd=temp;
                }   
                else{
                    odd->next=temp;
                    odd=temp;
                }
            }
            temp=temp->next;
        }
        
        
        // if first value is odd then in new list first all odd values will occur
        if(head->val % 2 != 0){
            if(odd!=NULL){
                if(evenhead!=NULL){
                    odd->next=evenhead;
                    even->next=NULL;
                }   
                else {
                    odd->next=NULL;
                }
            }
            return oddhead;
        }
        
        // else means if first value is even then in new list first all even values will occur
        else {
            if(even!=NULL){
                if(oddhead!=NULL){
                    even->next=oddhead;
                    odd->next=NULL;
                }
                else {
                    even->next=NULL;
                }
            }
            return evenhead;
        }     
        
    }
};