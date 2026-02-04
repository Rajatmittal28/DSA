// 1339. Maximum Product of Splitted Binary Tree
// Given the root of a binary tree, split the binary tree into two subtrees by removing one edge such that the product of the sums of the subtrees is maximized.
// Return the maximum product of the sums of the two subtrees. Since the answer may be too large, return it modulo 109 + 7.
// Note that you need to maximize the answer before taking the mod and not after taking it.

// first find total sum 
// now traverse then we have 3 options for a node choose max one from those 
// 3 parts for a node upper,left,right find sum of all 3 parts and make combos of 2-2 and find product with the remaining one 

class Solution {
public:
    long long int total = 0;
    long long int ans = 0;
    long long int findSum(TreeNode *root){
        if(!root) return 0;
        return findSum(root->left)+findSum(root->right)+root->val;
    }
    long long int solve(TreeNode *root){
        if(!root) return 0;
        long long int l = solve(root->left);
        long long int r = solve(root->right);
        long long int u = total - l - r - root->val;
        long long int op1 = u*(l+r+root->val);
        long long int op2 = l*(u+r+root->val);
        long long int op3 = r*(l+u+root->val);
        ans = max(ans,max(op1,max(op2,op3)));
        return l+r+root->val;
    }
    
    int maxProduct(TreeNode* root) {
        total = findSum(root);
        solve(root);
        return ans%1000000007;
    }
};