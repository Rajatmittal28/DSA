// bst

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

struct node* bulidtree(vector<int> levelorder){
    if(levelorder.size()==0)
        return NULL;
    struct node *root = newnode(levelorder[0]);
    vector<int> leftp,rightp;
    for(auto i:levelorder){
        if(i<levelorder[0])
            leftp.push_back(i);
        else if(i>levelorder[0])
            rightp.push_back(i);
    }

    root->left = bulidtree(leftp);
    root->right = bulidtree(rightp);
    return root;
}



void levelordert(struct node *root) {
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
        else if(temp==NULL && !q.empty()){  // current level finish now traverse next level
            // cout<<endl; // for getting a new line after each level
            q.push(NULL);
        }
    }
}


int main()
{
    vector<int> levelorder = {50,45,57,42,55,56};
    struct node *root;
    root = bulidtree(levelorder);

    levelordert(root);
}