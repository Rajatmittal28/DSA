// identical trees means everthing same in both trees(every node, every edge, every node's data)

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

bool
 isIdentical(struct node *root1, struct node *root2){
    if(root1==NULL && root2==NULL)
        return true;
    
    else if(root1==NULL || root2==NULL)
        return true;

    else{
        bool cond1 = root1->data==root2->data;
        bool cond2 = isIdentical(root1->left,root2->left);
        bool cond3 = isIdentical(root1->right,root2->right);

        if(cond1 && cond2 && cond3)
            return true;
        return false;
    }
}
// short code 
bool isIdentical2(struct node *root1, struct node *root2){
    if(!root1 && !root2) return true;
    if(!root1 || !root2) return false;
    if(root1->data != root2->data) return false;
    return isIdentical2(root1->left,root2->left) && isIdentical2(root1->right,root2->right);
}

int main()
{
    struct node *root1 = newnode(2);
    root1->left = newnode(1);
    root1->right = newnode(3);

    struct node *root2 = newnode(2);
    root2->left = newnode(1);
    root2->right = newnode(3);

    if(isIdentical(root1,root2))
        cout<<"trees are identical"<<endl;
    else    
        cout<<"trees are not identical"<<endl;
}




//Q. given a subtree and a tree check is that subtree present in tree or not
// solve: first go for travesal of tree and check there any node in tree whose data is equal to subtree's root's data
// if we find a node whose data is equal then we can call identical function and pass that node as first root and subtree's root as second root
// if return true then subtree present else go for traversal of remaining nodes ...



//Q. given two trees check  one tree is mirror tree of another one or not
// same we check two trees identical here we just need to change in conditions 
// we will compare first tree's right part with second tree's left part and f.t.s left with s.t.s.right part



//Q.check tree is symmetric or not
// symmetric means if we draw a verticle line passing throw root of tree then right part of line should be mirror tree of left
// so we just need to take decision on root of tree just check left subtree of root and right subtree of root are mirror of each other or not
// bool issy(node *root){
//     if(!root) return true;
//     return checkmirror(root->left,root->right);
// }


