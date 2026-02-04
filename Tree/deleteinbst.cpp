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


struct node* findmin(struct node *root){
    struct node* current = root; 
	while (current && current->left != NULL) 
		current = current->left; 
	return current;
}

struct node * deletenode(struct node* root,int data)
{
    if(root==NULL)
        return root;
    if(root->data > data)
        root->left = deletenode(root->left,data);
    else if(root->data < data)
        root->right = deletenode(root->right,data);
    else{
        if(root->left==NULL){               // 0 child or 1 child case 
            struct node *temp = root->right;
            delete(root);
            return temp;
        }
        else if(root->right==NULL){         // 0 child or 1 child case
            struct node *temp = root->left;
            delete(root);
            return temp;
        }
        struct node *temp = findmin(root->right);
        root->data = temp->data;
        root->right=deletenode(root->right,temp->data);
    }
    return root;
}

void inorder(struct node *root) 
{ 
	if (root != NULL) 
	{ 
		inorder(root->left); 
		cout<<root->data<<" "; 
		inorder(root->right); 
	} 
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
    inorder(root);
    cout<<endl;
    root = deletenode(root,6);
    inorder(root);
}