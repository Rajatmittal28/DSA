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

// recursive solution
void flatten(struct node* root) {
    if(!root) return;
    flatten(root->left);
    flatten(root->right);
    if(root->left){
        struct node *temp = root->right;
        root->right = root->left;
        root->left = NULL;
        while(root->right) root=root->right;
        root->right = temp;
    }
}

// morris travesal solution 
void flattenMorris(struct node* root){
    if(!root) return;
    struct node* curr = root;
    while(!curr){
        if(curr->left){
            struct node *pred = curr->left;
            while(pred->right)
                pred = pred->right;
            
            pred->right = curr->right;
            curr->right = curr->left;
            curr->left = NULL;
        }
        curr = curr->right;
    }
}


int main()
{
    struct node *root = newnode(1);
    root->left = newnode(2);
    root->right = newnode(3);
    flatten(root);
}