#include<bits/stdc++.h>
using namespace std;

struct node{
    int data;
    struct node *left = NULL;
    struct node *right = NULL;
};


struct node* newnode(int data){
    struct node *temp = new node();
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

int bulidSumTree(struct node *root){
    if(root==NULL)
        return 0;
    int leftsum = bulidSumTree(root->left);
    int rightsum = bulidSumTree(root->right);

    int val = root->data+leftsum+rightsum;
    root->data = leftsum+rightsum;
    
    return val;
}

void inorder(struct node *root){
    if(!root) 
        return;
    inorder(root->left);
    cout<<root->data<< " ";
    inorder(root->right);
}

int main()
{
    struct node *root = newnode(22);
    root->left = newnode(6);
    root->left->left = newnode(2);
    root->left->right = newnode(4);
    root->right = newnode(5);
    root->right->left = newnode(1);
    root->right->right = newnode(4);

    inorder(root);

    cout<<endl;
    int ans = bulidSumTree(root);

    inorder(root);
    cout<<endl;
    cout<<ans<<endl;



}