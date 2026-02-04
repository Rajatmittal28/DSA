// this is simply bulid heap from sorted array 
// bcoz here we are first getting data from bst by doing its inorder(we can get sorted data of bst by its inorder) so then we have a sorted array hence this question is simply bulid heap from sorted array



// min heap properties
//1. root->data < root->left->data && root->data < root->right->data
//2. it shuold be complete binary tree(all level full by child)(last level can be empty from right side bcoz we need tree fill by left side)

// given tree is also a complete binary tree so we dont need to think about second property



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


void inorder(struct node *root){
    if(root==NULL)
        return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

// inorder for get data bcoz inorder of bst gives data in sorted form 
void getdata(struct node *root,vector<int> &vs){
    if(root==NULL)
        return;
    getdata(root->left,vs);
    vs.push_back(root->data);
    getdata(root->right,vs);
}

// preorder traversal for makeheap bcoz of ist property of min heap
// in sorted data we make first element as root then we can make next two elements as left child and right child(and both have big values bcoz data is laready sorted so ist property satisfy)
// so (root left right) this is what exatly we  do by preorder so use preorder is better
// use postorder for maxheap
void makeheap(struct node *root,vector<int> &vs,int &ind){
    if(root==NULL)
        return;
    root->data = vs[ind];
    ind++;
    makeheap(root->left,vs,ind);
    makeheap(root->right,vs,ind);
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
    
    struct node *root = newnode(60);
    root->left = newnode(50);
    root->right = newnode(70);
    root->left->left = newnode(40);
    root->left->right = newnode(55);
    root->right->left = newnode(65);

    cout<<"given bst: ";
    inorder(root);
    cout<<endl;
    
    vector<int> vs;
    // we did not sort bcoz it is already sorted(bst's inorder gives sorted data)
    getdata(root,vs);

    int ind=0;
    makeheap(root,vs,ind);

    levelorder(root);
    
}



