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
    if(root->data > data){
        root->left = insert(root->left,data);
    }
    else{
        root->right = insert(root->right,data);
    }
    return root;
}

bool getpath(struct node *root,int n,vector<int> &path){
    if(root==NULL)
        return false;
    path.push_back(root->data);
    if(root->data==n)
        return true;
    if(getpath(root->left,n,path) || getpath(root->right,n,path))
        return true;
    path.pop_back();
    return false;
}

int LCA(struct node *root , int n1,int n2){
    if(root==NULL)  return -1;
    vector<int> path1,path2;
    if(!getpath(root,n1,path1) || !getpath(root,n2,path2)){
        return -1;
    }
    int pos;
    for(pos=0;pos<path1.size()&&pos<path2.size();pos++){
        if(path1[pos]!=path2[pos])
            break;
    }
    return path1[pos-1];
}


// lca for binary tree (given two nodes not two values(can do same with two values) return a node not value (can return value also))
// if given values then write val1 instead of p->data ... q... and return root->data instead of root
struct node* lca(struct node *root,struct node *p,struct node *q)
{
    if(root==NULL) return root;
    // if current node's data equal p or q 's data then that node is lca so return that node    
    if(root->data==p->data || root->data==q->data) return root;
    struct node *l = lca(root->left,p,q); // find in left
    struct node *r = lca(root->right,p,q); // find in right
    // if both are not null means both nodes exist in different subtrees(one in left one in right) so root is lca in this condition return root
    if(l!=NULL && r!=NULL)  return root;
    // if l is null 
    else if(l==NULL && r!=NULL)  return r;
    // if r is null
    else if(r==NULL && l!=NULL)  return l;
    // both NULL 
    else return NULL;
}


// lca in bst
struct node* lowestCommonAncestor(struct node* root, struct node* p, struct node* q) {
    if(!root){
        return NULL;
    }
    //if root's value is equal to p's value or q's value means root is lca
    if(root->data==p->data || root->data==q->data) return root;
    //if both node lies on different side means root is lca    
    if(root->data<max(p->data,q->data) && root->data>min(p->data,q->data)) return root;
    // both are less than root then lca is left side
    else if(root->data >max(p->data,q->data))
        return lowestCommonAncestor(root->left,p,q);
    //else if right side
    else
        return lowestCommonAncestor(root->right,p,q);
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
    int n1=1,n2=4;
    int lca = LCA(root,n1,n2);
    if(lca==-1)
        cout<<"lca does not exist"<<endl;
    else 
        cout<<"lca = "<<lca<<endl;

}


