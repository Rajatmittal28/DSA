// convert into sorted linklist 

#include<bits/stdc++.h>
using namespace std;
struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* newnode(int data)
{
    struct node *temp = new node();
    temp->data = data;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}


void inorder(struct node *root,vector<int> &val){
    if(!root) return ;
    inorder(root->left,val);
    val.push_back(root->data);
    inorder(root->right,val);
}

struct node* flatten(struct node* root) {
    vector<int> val;
    inorder(root,val); 
    int n = val.size();
    struct node * newroot = newnode(val[0]);
    struct node *curr = newroot;
    for(int i=1;i<n;i++){
        struct node *temp = newnode(val[i]);
        curr->right = temp;
        curr->left = NULL;
        curr = temp;
    }   
    curr->left = NULL;
    curr->right = NULL;
    return newroot;
}



int main()
{
    struct node *root = newnode(1);
    root->left = newnode(2);
    root->right = newnode(3);
    struct node *ans = flatten(root);

}