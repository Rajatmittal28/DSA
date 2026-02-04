// Given the root of a binary tree, determine if it is a valid binary search tree (BST).
// A valid BST is defined as follows:
// The left subtree of a node contains only nodes with keys less than the node's key.
// The right subtree of a node contains only nodes with keys greater than the node's key.
// Both the left and right subtrees must also be binary search trees.



class Solution {
public:
    bool check(TreeNode *root,long minvalue,long maxvalue){
        if(!root) return true;
        if(root->val >= maxvalue || root->val <= minvalue) return false;
        return check(root->left,minvalue,root->val) && check(root->right,root->val,maxvalue);
    }
    bool isValidBST(TreeNode* root) {
        return check(root,LONG_MIN,LONG_MAX);
    }
};

// second method
class Solution {
public:
    void inorder(TreeNode *root,vector<int> &ans)
    {
        if(!root)  return;
        inorder(root->left,ans);
        ans.push_back(root->val);
        inorder(root->right,ans);  
    }
    
    bool isValidBST(TreeNode* root) {
        if(!root) return true;
        vector<int> ans;
        inorder(root,ans);
        for(int i=1;i<ans.size();i++)
            if(ans[i] <= ans[i-1])
                return false;
        return true;
    }
};