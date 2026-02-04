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

node * solve(node * &head,int k)
{
    struct node *prevnode, *currnode,*nextnode;
    prevnode=NULL;
    currnode=head;
    int count=0;
    while(count<k && currnode!=NULL)
    {
        nextnode = currnode->next;
        currnode->next = prevnode;         
        prevnode = currnode;
        currnode = nextnode;
        count++;
    }

    if(nextnode!=NULL)   
        head->next = solve(nextnode,k);
    
    return prevnode;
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
    int k;
    cin>>k;
    display(head);
    cout<<endl;
    node *newhead = solve(head,k);
    display(newhead);
    
}



















// #include<bits/stdc++.h>
// using namespace std;
// struct node
// {
// 	int data;
// 	struct node *next;
//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// node * solve(node *head,int k)
// {
//     struct node *prevnode, *currnode,*nextnode;
//     prevnode=NULL;
//     currnode=head;
//     int count=0;
//     while(count<k && currnode!=NULL)
//     {
//         nextnode = currnode->next;
//         currnode->next = prevnode;         
//         prevnode = currnode;
//         currnode = nextnode;
//         count++;
//     }

//     if(nextnode!=NULL)   
//         head->next = solve(nextnode,k);
    
//     return prevnode;
// }


// void display(node *head)
// {
//     node *temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }


// int main()
// {
//     int k;
//     cin>>k;

//     struct node *head;
//     struct node *n1=new node(34);
//     head=n1;
//     struct node *n2=new node(37);
//     n1->next=n2;
//     struct node *n3=new node(36);
//     n2->next=n3;
//     struct node *n4=new node(35);
//     n3->next=n4;
//     struct node *n5=new node(38);
//     n4->next=n5;
//     struct node *n6=new node(39);
//     n5->next=n6;

//     display(head);
//     cout<<endl;
//     node *newhead = solve(head,k);
//     display(newhead);
    
// }
