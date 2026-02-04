#include<bits/stdc++.h>
using namespace std;

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node * newnode(int data){
    struct node *temp = new node();
    temp->data=data;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}


void getdata(struct node *root,vector<int> &vs){
    if(root==NULL) return;
    getdata(root->left,vs);
    vs.push_back(root->data);
    getdata(root->right,vs);
}

void bulidBst(struct node *root, vector<int> &vs, int &ind){
    if(root==NULL)
        return;
    bulidBst(root->left,vs,ind);
    root->data = vs[ind];
    ind++;
    bulidBst(root->right,vs,ind);
}


void inorder(struct node *root){
    if(root==NULL)
        return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main()
{
    struct node *root = newnode(25);
    root->left = newnode(30);
    root->right = newnode(32);
    root->left->left = newnode(17);
    root->left->right = newnode(22);
    root->right->right = newnode(28);
    
    cout<<"tree before change(binary tree): ";
    inorder(root);
    cout<<endl;

    vector<int> vs;
    getdata(root,vs);
    sort(vs.begin(),vs.end()); //we sorted it bcoz this is not a bst it is binary search tree(only bst's inorder gives sorted data)
    int ind=0;
    bulidBst(root,vs,ind);

    cout<<"tree after change(binary search tree): ";
    inorder(root);                       // now we will get sorted data
    cout<<endl;
}

