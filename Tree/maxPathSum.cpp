// A path in a binary tree is a sequence of nodes where each pair of adjacent nodes in the sequence has an edge connecting them. A node can only appear in the sequence at most once. Note that the path does not need to pass through the root.
// The path sum of a path is the sum of the node's values in the path.
// Given the root of a binary tree, return the maximum path sum of any non-empty path.

 

 class Solution {
public:
    int solve(TreeNode *root,int &res) {
        if(!root) return 0;
        int leftsum = solve(root->left,res);
        int rightsum = solve(root->right,res);
        // if all values are -ve then ans is not 0 so we have to return root->data not max(root->data,0)
        int tempans = max(max(leftsum,rightsum)+root->val,root->val);
        int ans = max(tempans,leftsum+rightsum+root->val);
        res = max(ans,res);
        return tempans;
        
    }
    
    int maxPathSum(TreeNode* root) {
        if(!root) return 0;
        int res = INT_MIN;
        solve(root,res);
        return res; 
    }
};

