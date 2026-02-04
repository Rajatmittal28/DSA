#include<bits/stdc++.h>
using namespace std;

struct node{
 int data;
 struct node *left;
 struct node *right;
};

struct node * newnode(int data){
 struct node *temp = new node();
 temp->data = data;
 temp->left = NULL;
 temp->right = NULL;
 return temp;
}

struct node* bulidtree(vector<int> &ans, int &ind){
    if(ans[ind]==-1){
        ind++;
        return NULL;
    }
    struct node *root = newnode(ans[ind]);
    ind++;
    root->left = bulidtree(ans,ind);
    root->right = bulidtree(ans,ind);
    return root;
}

void inorder(struct node *root){
    if(root){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}

int main()
{
    vector<int> ans={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    int ind=0;
    struct node *root = bulidtree(ans,ind);
    inorder(root);
}