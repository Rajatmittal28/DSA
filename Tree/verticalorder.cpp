//if any conflict happens between two node then print that node first which comes first in level order

#include<bits/stdc++.h>
using namespace std;

struct node{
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

void verticalordertraversal(struct node *root){
    if(root==NULL)    return;
    int dist=0;
    map<int,vector<int>> mp;
    queue<pair<struct node*,int>> q;
    q.push({root,dist});
    while(q.empty()==false){
        pair<struct node *,int> curr = q.front();
        q.pop();
        mp[curr.second].push_back(curr.first->data);
        if(curr.first->left!=NULL)
            q.push({root->left,curr.second-1});
        if(curr.first->right!=NULL)
            q.push({curr.first->right,curr.second+1});
    }
    for(auto i:mp){
        cout<<i.first<<"-";
        for(auto j=0;j<i.second.size();j++){
            cout<<i.second[j]<<" ";
        }
        cout<<endl;
    }
}

// void inorder(struct node *root){
//     if(root){
//         inorder(root->left);
//         cout<<root->data<<" ";
//         inorder(root->right);
//     }
// }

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

    // inorder(root);

    
    verticalordertraversal(root);

}


