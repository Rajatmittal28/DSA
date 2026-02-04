//Q. make a doubly liklist with the help of inorrder traversal of tree

#include<bits/stdc++.h>
using namespace std;

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* newnode(int data){
    struct node *temp = new node();
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

void bulidlinklist(struct node *root, struct node* &head, struct node* &tail){
    if(root==NULL)
        return;

    bulidlinklist(root->left,head,tail); // inorder so first call on left subtree

    if(head==NULL){
        head = root;
    }
    else{
        root->left = tail;
        tail->right = root;
    }
    tail=root;

    bulidlinklist(root->right,head,tail);
}


int main()
{
    struct node *root = newnode(1);
    root->left = newnode(2);
    root->right = newnode(3);
    root->left->left = newnode(5);
    root->left->right = newnode(6);
    root->right->left = newnode(4);

    struct node *head=NULL,*tail=NULL;

    bulidlinklist(root,head,tail);

    struct node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->right;
    }
}