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

void serializ(struct node *root, vector<int> &ans){
    if(root==NULL){
        ans.push_back(-1);
        return;
    }
    ans.push_back(root->data);
    serializ(root->left,ans);
    serializ(root->right,ans);
}

int main()
{
    struct node *root = newnode(1);
    root->left = newnode(2);
    root->right = newnode(3);
    root->left->left = newnode(4);
    root->left->right = newnode(5);
    root->right->right = newnode(6);

    vector<int> ans;
    serializ(root,ans);

    for(auto i:ans)
        cout<<i<<" ";
}

    