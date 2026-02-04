// buliding binary tree by singly linklist 

#include<bits/stdc++.h>
using namespace std;
struct nodel {
    int val;
    struct nodel *next;
};
struct nodet{
    int data;
    struct nodet *left;
    struct nodet *right;
};
struct nodel* newnodel(int val){
    struct nodel *temp = new nodel();
    temp->val = val;
    temp->next = NULL;
    return temp;
}
struct nodet* newnodet(int data){
    struct nodet *temp = new nodet();
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}
void inorder(struct nodet *root){
    if(root!=NULL){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}
int main()
{
    // first buliding linklist
    struct nodel *firstnode = newnodel(1);
    firstnode->next = newnodel(2);
    firstnode->next->next = newnodel(3);
    firstnode->next->next->next = newnodel(4);
    struct nodel *head = firstnode;
    vector<struct nodet*> vs;                          //vector to store nodes of type tree
    struct nodet *root = newnodet(firstnode->val);   // making root of tree
    vs.push_back(root);
    struct nodel *temp = firstnode->next;
    while(temp!=NULL){
        int key = temp->val;
        struct nodet *tempr = newnodet(key);
        vs.push_back(tempr);
        temp = temp->next;
    }
    int n = vs.size();
    for(int i=0;i<=n/2;i++){
        if(2*i+1 < n)
            vs[i]->left = vs[2*i+1];
        if(2*i+2 < n)
            vs[i]->right = vs[2*i+2];
    }
    inorder(root);
}



// construct binary tree by linklist method 2
void convert(Node *head, TreeNode *&root) {
    queue<TreeNode*> q;
    root = new TreeNode(head->data);
    q.push(root);
    while(!q.empty()) {
        TreeNode *curr = q.front();
        q.pop();
        if(head->next) {
            curr->left = new TreeNode(head->next->data);
            q.push(curr->left);
            head = head->next;
        }
        if(head->next) {
            curr->right = new TreeNode(head->next->data);
            q.push(curr->right);
            head = head->next;
        }
    }    
}


// for doubly linklist

// first find mid of linklist(slow fast two pointer approch)
// then make that mid to root of tree
// now call left part of linklist to root->left
// call right part of linklist to root->right


