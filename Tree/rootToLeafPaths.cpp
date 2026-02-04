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
}

void print(vector<int> vs){
    for(auto i:vs)
        cout<<i<<" ";
    cout<<endl;   
}

void rootToLeaf(struct node *root,vector<int> currPath){
    if(root==NULL)
        return;
    currPath.push_back(root->data);
    if(root->left==NULL && root->right==NULL){
        print(currPath);
        currPath.clear();        
        return;
    }
    rootToLeaf(root->left,currPath);
    rootToLeaf(root->right,currPath);
}

int main()
{
    struct node *root = newnode(1);
    root->left = newnode(2);
    root->right = newnode(3);
    root->left->left = newnode(4);
    root->left->right = newnode(5);
    root->right->right = newnode(7);
    vector<int> currPath;
    rootToLeaf(root,currPath);
}


//Q. given a target sum check is there any path which sum is equal to target sum
//Q. max path sum or max path sum's path (path is from root to all leaf nodes) 