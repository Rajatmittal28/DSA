// Leetcode 1373. Maximum Sum BST in Binary Tree

// Given a binary tree root, return the maximum sum of all keys of any sub-tree which is also a Binary Search Tree (BST).


class Solution {
public:
    
    struct bst{
        bool isBst;
        int sum;
        int mn;
        int mx;
    };


    struct bst largestBst(TreeNode *root,int &maxSum){
        if(root==NULL){
            bst b = {true,0,INT_MAX,INT_MIN};
            return b;
        }

        bst l = largestBst(root->left,maxSum);
        bst r = largestBst(root->right,maxSum);

        bst currNode;
        currNode.sum = l.sum+r.sum+root->val;
        currNode.mx = max(root->val,r.mx);
        currNode.mn = min(root->val,l.mn); 

        if(l.isBst && r.isBst && l.mx < root->val && r.mn > root->val)
            currNode.isBst = true;
        else 
            currNode.isBst = false;

        if(currNode.isBst == true)
            maxSum = max(currNode.sum,maxSum);
        return currNode;
    }
    
    int maxSumBST(TreeNode* root) {
        int maxSum = 0;
        struct bst ans = largestBst(root,maxSum);
        return maxSum;
    }
};