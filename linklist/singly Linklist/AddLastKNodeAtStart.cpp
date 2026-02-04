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

struct node * solve(struct node* &head,int k)
{
    int length=0;
    struct node *temp=head;
    while(temp!=NULL){
        length++;
        temp=temp->next;
    }
    int pos = length-k;
    k=k%length;
    int count=1;
    struct node *tail=head,*newtail,*newhead;
    while(tail->next!=NULL){
        if(count==pos)
            newtail=tail;
        if(count==pos+1)
            newhead=tail;
        tail=tail->next; 
        count++;       
    }
    newtail->next=NULL;
    tail->next=head;
    return newhead;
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
















// second method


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

// struct node * solve(struct node* &head,int k)
// {
//     int length=0;
//     struct node *temp=head;
//     while(temp!=NULL && temp->next!=NULL){
//         length++;
//         temp=temp->next;
//     }
//     length+=1;
//     k=k%length;
//     int pos = length-k;
//     int count=1;
//     struct node *tail=head;
//     while(count<pos){
//         tail=tail->next;
//         count++;
//     }
//     struct node *newhead=tail->next;
//     temp->next=head;
//     tail->next=NULL;
//     return newhead;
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
//     int n;cin>>n;
//     struct node *head,*temp;
//     for(int i=1;i<=n;i++){
//         int val;
//         cin>>val;
//         struct node *newnode = new node(val);
//         if(i==1) {
//             head=newnode;
//             temp=newnode;
//         }
//         else{
//             temp->next=newnode;
//             temp=newnode;
//         }
//     }
//     int k;
//     cin>>k;
//     display(head);
//     cout<<endl;
//     node *newhead = solve(head,k);
//     display(newhead);
// }

