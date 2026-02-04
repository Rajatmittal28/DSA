
// find a subtree of size 2 or more is present in tree twice or more time

#include<bits/stdc++.h>
using namespace std;

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* newnode(int data){
    struct node *temp = new node();
    temp->data= data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

string isDuplicate(struct node *root,map<string,int> &mp){
    if(!root){
        return "$";
    }
    string str="";
    if(!root->left && !root->right){
        str+=to_string(root->data);
        return str;
    }
    str+=to_string(root->data);
    str+=isDuplicate(root->left,mp);
    str+=isDuplicate(root->right,mp);

    mp[str]++;
    return str;
}

bool check(struct node *root){
    map<string,int> mp;
    isDuplicate(root,mp);
    for(auto i:mp){
       if(i.second>=2){
           // duplicate present 
           return true;
       }
    }
    // duplicate not present
    return false;
    
    // to print that duplicate subtrees of size greater then 2 
    // for(auto i:mp){
    //     if(i.second>=2){ 
    //         cout<<i.first;
    //     }
    //     cout<<endl;
    // }
}


int main()
{
    struct node *root = newnode(1);
    root->left = newnode(2);
    root->left->left = newnode(4);
    root->left->right = newnode(5);
    root->right = newnode(3);
    root->right->right = newnode(2);
    root->right->right->left = newnode(4);
    root->right->right->right = newnode(5);
    check(root);
    
}