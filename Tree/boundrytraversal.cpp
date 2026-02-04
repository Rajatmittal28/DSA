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

void lefttraversal(struct node *root,vector<int> &v1){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) return;
    v1.push_back(root->data);
    if(root->left)   lefttraversal(root->left,v1);
    if(root->right)  lefttraversal(root->right,v1);
}

void leaf(struct node *root,vector<int> &v2){
    if(root==NULL) return;
    leaf(root->left,v2);
    if(root->left==NULL && root->right==NULL)
        v2.push_back(root->data);
    leaf(root->right,v2);
}

void righttraversal(struct node *root,vector<int> &v3){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) return;
    v3.push_back(root->data);
    if(root->right)   righttraversal(root->right,v3);
    if(root->left!=NULL && root->right==NULL){
        righttraversal(root->left,v3);
    }
}

void bounderyTraversal(struct node *root){
    
    if(root==NULL)
        return;
    vector<int> v1,v2,v3;
    lefttraversal(root->left,v1);
    leaf(root,v2);
    righttraversal(root->right,v3);

    reverse(v3.begin(),v3.end());

    cout<<root->data<<" ";
    for(auto i:v1) cout<<i<<" ";
    for(auto i:v2) cout<<i<<" ";
    for(auto i:v3) cout<<i<<" ";
}

int main()
{
    struct node *root = newnode(1);
    root->left = newnode(2);
    root->right = newnode(10);
    root->left->right = newnode(3);
    root->left->right->left = newnode(4);
    root->left->right->right = newnode(5);

    root->right->left = newnode(11);
    root->right->right = newnode(9);
    root->right->right->left = newnode(6);
    root->right->right->right = newnode(8);
    root->right->right->right->left = newnode(7);


    bounderyTraversal(root);
}