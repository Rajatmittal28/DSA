

// O(N^2) we can make a bst by simple insertion function of bst (it always put new data at right position)
// O(NlogN) also we can find inorder (bcoz inorder always gives data in sorted form so sort array and find inorder then make bst like we bulid binary tree with inorder and preorder data)


// by only preorder we can make a bst(bcoz of bst properties (left small right big))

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


struct node* bulidbst(vector<int> &preordert, int &preorderind,int mini, int maxi){
    if(preorderind >= preorder.size()) return NULL;
    if(preorder[i] < mini || preorder[i]>maxi) return NULL;
    struct node *root = newnode(preorder[preorderind++]);
    root->left = bulidbst(preorder,preorderind,mini,root->data);
    root->right = bulidbst(preorder,preorderind,root->data,maxi);
    
    return root;
}

void preordert(struct node *root){
    cout<<root->data<<" ";
    preordert(root->left);
    preordert(root->right);
}


int main()
{
    vector<int> preorder = {40,30,22,34,50,60,62,65};
    int preorderind = 0;
    struct node *root = bulidbst(preorder, preorderind, INT_MIN, INT_MAX);
    preordert(root);
}




