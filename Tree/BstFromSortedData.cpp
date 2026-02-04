// this is also a balanced bst

#include<bits/stdc++.h>
using namespace std;

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node* newnode(int data){
    struct node *temp = new node();
    temp->data=data;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}

struct node* bulidtree(vector<int> vs,int start,int end){
    if(start>end)
        return NULL;
    int mid = (start+end)/2;
    struct node *root = newnode(vs[mid]);
    root->left = bulidtree(vs,start,mid-1);
    root->right = bulidtree(vs,mid+1,end);
    return root;
}


void inorder(struct node *root){
    if(root==NULL)
        return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}


void levelorder(struct node *root)
{
    if(root==NULL)
        return;
    queue<struct node*> q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        struct node *temp = q.front();
        q.pop();
        if(temp!=NULL){
            cout<<temp->data<<" ";
            if(temp->left)
                q.push(temp->left);
            if(temp->right)
                q.push(temp->right);
        }
        else if(temp==NULL && !q.empty()){     // next level
            cout<<endl; // for getting a new line after each level
            q.push(NULL);
        }
    }
}

int main()
{
    vector<int> vs(10);
    for(int i=0;i<10;i++){
        vs[i] = i+1;
    }

    int start=0,end=9;

    struct node *root = bulidtree(vs,start,end);
    
    inorder(root);  //inorder gives data in sorted form for a bst so if we get sorted data means we made bst right
    cout<<endl;

    levelorder(root); // just to view tree
}

