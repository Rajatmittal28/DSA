#include<bits/stdc++.h>
using namespace std;

struct node{
    int data;
    struct node *left;
    struct node* right;
};

struct node * newnode(int data){
    struct node *temp = new node();
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

struct node * insert(struct node *root, int data){
    if(root==NULL)
        return newnode(data);
    if(root->data > data)
        root->left = insert(root->left,data);
    else
        root->right = insert(root->right,data);
    return root;
}

struct bst{
    bool isBst;
    int sz;
    int mn;
    int mx;
};


struct bst largestBst(struct node *root,int &maxHeight){
    if(root==NULL){
        bst b = {true,0,INT_MAX,INT_MIN};
        return b;
    }
    
    bst l = largestBst(root->left,maxHeight);
    bst r = largestBst(root->right,maxHeight);

    bst currNode;
    currNode.sz = l.sz+r.sz+1;
    currNode.mx = max(root->data,r.mx);
    currNode.mn = min(root->data,l.mn); 

    if(l.isBst && r.isBst && l.mx < root->data && r.mn > root->data)
        currNode.isBst = true;
    else 
        currNode.isBst = false;

    if(currNode.isBst == true)
        maxHeight = max(currNode.sz,maxHeight);
    return currNode;
}


int main()
{
    struct node *root = NULL;
    root =  insert(root,5);
    insert(root,3);
    insert(root,8);
    insert(root,2);
    insert(root,4);
    insert(root,6);
    insert(root,9);
    insert(root,1);
    insert(root,7);
    insert(root,10);
    int maxHeight = INT_MIN;
    struct bst ans = largestBst(root,maxHeight);
    cout << maxHeight;
    // cout<<ans.isBst<<" "<<ans.sz;
}


