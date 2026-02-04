// You are given the root of a binary tree with n nodes where each node in the tree has node.val coins. There are n coins in total throughout the whole tree.
// In one move, we may choose two adjacent nodes and move one coin from one node to another. A move may be from parent to child, or from child to parent.
// Return the minimum number of moves required to make every node have exactly one coin.



class Solution {
public:
    int ans = 0;
    int solve(TreeNode *root) {
        if(!root) return 0;
        int left = solve(root->left);
        int right = solve(root->right);
         ans += abs(left) + abs(right);
        return left + right + root->val - 1;
    }
    
    int distributeCoins(TreeNode* root) {
        solve(root);
        return ans;
    }
};