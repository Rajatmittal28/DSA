// binary tree not binary search tree


node* bulid(vector<int> &inorder,vector<int> &postorder,int start,int end,int &idx,map<int,int> &mp)
{ 
    if(start>end || idx<0) return NULL;
    node *root = new node(postorder[idx--]);
    int pos = mp[root->data]; 
    root->right = bulid(inorder,postorder,pos+1,end,idx);
    root->left = bulid(inorder,postorder,start,pos-1,idx);
    return root;
}
node* buildTree(vector<int>& inorder, vector<int>& postorder) {
    int idx = postorder.size()-1;
    map<int,int> mp;
    for(int i=0;i<inorder.size();i++){
        mp.insert({inorder[i],i});
    }
    return bulid(inorder,postorder,0,postorder.size()-1,idx);   
}

TreeNode* bulid(vector<int> &postorder,vector<int> &inorder,int poststart,int postend,int instart,int inend,map<int,int> &mp)
{
    if(poststart > postend || instart > inend) return NULL;
    TreeNode *node = new TreeNode(postorder[postend]);
    int inrootidx = mp[node->val]; 
    int numsleft = inrootidx - instart;
    node->left = bulid(postorder,inorder,poststart,poststart+numsleft-1,instart,inrootidx-1,mp);
    node->right = bulid(postorder,inorder,poststart+numsleft,postend-1,inrootidx+1,inend,mp);
    return node;
}
TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
    map<int,int> mp;
    for(int i=0;i<inorder.size();i++){
        mp.insert({inorder[i],i});
    }
    return bulid(postorder,inorder,0,postorder.size()-1,0,inorder.size()-1,mp);   
}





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

struct node* bulidtree(int postorder[], int inorder[], int start , int end){ 
    static int ind = end;
    if(start > end)
        return NULL;
    struct node *Node = newnode(postorder[ind]);
    ind--;
    if(start == end)
        return Node;
    int pos = search(inorder,start,end,postorder[ind]);
    Node->right = bulidtree(postorder,inorder,pos+1,end); // first right bcoz of postorder
    Node->left = bulidtree(postorder,inorder,start,pos-1);
    return Node;
}

void inorderprint(struct node *root){
    if(root==NULL) 
        return;
    inorderprint(root->left);
    cout<<root->data<<" ";
    inorderprint(root->right);
}

int main()
{
    int postorder[] = {4,2,5,3,1};
    int inorder[] = {4,2,1,5,3};
    struct node *root = bulidtree(postorder,inorder,0,4);
    inorderprint(root);
}




// node *Tree(vector<int>& in, int x, int y,vector<int>& po,int a,int b){
//         if(x > y || a > b)return nullptr;
//         node *node = new node(po[b]);
//         int SI = x;  
//         while(node->data != in[SI])SI++;
//         node->left  = Tree(in,x,SI-1,po,a,a+SI-x-1);
//         node->right = Tree(in,SI+1,y,po,a+SI-x,b-1);
//         return node;
//     }
//     node* buildTree(vector<int>& in, vector<int>& po){
//         return Tree(in,0,in.size()-1,po,0,po.size()-1);
// }
