//given two linklist add them like they are numbers 
// L1 = 2->4->3, L2 = 5->6->7->9      (first make number by reverse linklist so numbers are 342,9765) (add them 342+9765=10107) (now print in reverse order(7->0->1->0->1) bcoz we reversed both lists so by reversing again answer will become right)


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


struct node * solve(struct node *head1,struct node *head2)
{
    struct node *dummynode = new node(0);
    struct node *temp = dummynode;
    struct node *l1=head1,*l2=head2;
    int carry = 0;
    while(l1!=NULL || l2!=NULL || carry){
        int sum=0;
        if(l1!=NULL){
            sum+=l1->data;
            l1=l1->next;
        }
        if(l2!=NULL){
            sum+=l2->data;
            l2=l2->next;
        }
        sum+=carry;
        carry=sum/10;
        struct node *newnode = new node(sum%10);
        temp->next = newnode;
        temp=temp->next;
    }
    return dummynode->next;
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

    struct node *newhead = solve(head1,head2);
    display(newhead);
    
}


