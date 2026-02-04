// binary tree not binary search tree


node* bulid(vector<int> &preorder,vector<int> &inorder,int &idx,int start,int end,map<int,int> &mp) {
    if(start>end || idx>=preorder.size()) return NULL;
    node *root = new node(preorder[idx++]);
    int pos = mp[root->data];
    root->left = bulid(preorder,inorder,idx,start,pos-1);
    root->right = bulid(preorder,inorder,idx,pos+1,end);
    return root;
}
node* buildTree(vector<int>& preorder, vector<int>& inorder) {
    int idx = 0;
    map<int,int> mp;
    for(int i=0;i<inorder.size();i++)
        mp.insert({inorder[i],i});
    return bulid(preorder,inorder,idx,0,preorder.size()-1);
}


TreeNode* bulid(vector<int> &preorder,vector<int> &inorder,int prestart,int preend,int instart,int inend,map<int,int> &mp)
{
    if(prestart > preend || instart > inend) return NULL;
    TreeNode *node = new TreeNode(preorder[prestart]);
    int inrootidx = mp[node->val]; 
    int numsleft = inrootidx - instart;
    node->left = bulid(preorder,inorder,prestart+1,prestart+numsleft,instart,inrootidx-1,mp);
    node->right = bulid(preorder,inorder,prestart+numsleft+1,preend,inrootidx+1,inend,mp);
    return node;
}
TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
    map<int,int> mp;
    for(int i=0;i<inorder.size();i++)
        mp.insert({inorder[i],i});
    return bulid(preorder,inorder,0,preorder.size()-1,0,inorder.size()-1,mp);
}



//if you are making this tree for multiple test cases then pass ind(by refrence) from main function dont use static int ind   bcoz for all test cases this will remain same and will genrate segmantation fault

#include<bits/stdc++.h>
using namespace std;

struct node 
{
    int data;
    struct node *left;
    struct node *right;
};

struct node* newnode(int data)
{
    struct node *temp = new node();
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

int search(int inorder[],int start,int end,int curr){
    for(int i=start;i<=end;i++){
        if(inorder[i]==curr)
            return i;
    }
    return -1;
}

struct node* bulidtree(int preorder[], int inorder[], int start , int end){
    static int ind = 0;
    if(start > end)
        return NULL;
    int curr = preorder[ind];
    ind++;
    struct node *Node = newnode(curr);
    if(start == end)
        return Node;
    int pos = search(inorder,start,end,curr);
    Node->left = bulidtree(preorder,inorder,start,pos-1);
    Node->right = bulidtree(preorder,inorder,pos+1,end);
    return Node;
}

void inorderprint(struct node *root){
    if(root==NULL) 
        return;
    inorderprint(root->left);
    cout<<root->data<<" ";
    inorderprint(root->right);
}

void postorder(struct node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
}

int main()
{
    int preorder[] = {1,6,7,8};
    int inorder[] = {1,6,8,7};
    struct node *root = bulidtree(preorder,inorder,0,3);
    // inorderprint(root);
    postorder(root);
}
