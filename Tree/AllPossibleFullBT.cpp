
// Given an integer n, return a list of all possible full binary trees with n nodes. Each node of each tree in the answer must have Node.val == 0.
// Each element of the answer is the root node of one possible tree. You may return the final list of trees in any order.
// A full binary tree is a binary tree where each node has exactly 0 or 2 children.


class Solution {
public:
        unordered_map<int, vector<TreeNode*>> memo;
        vector<TreeNode *> solve(int n,vector<TreeNode *> ans){
        if(memo[n].size() != 0) return memo[n];
        if(n==1){
            ans.push_back(new TreeNode(0));
            return memo[n]=ans;
        }
        else{
            //+2 bcoz with even number of nodes we can't make fullbt
            for(int i=1;i<n;i+=2){  
                vector<TreeNode *> left = solve(i,ans);
                vector<TreeNode *> right = solve(n-i-1,ans);
                for(auto l : left){
                    for(auto r : right){
                        TreeNode * root = new TreeNode(0);
                        root->left = l;
                        root->right = r;
                        ans.push_back(root);
                    }
                }
            }
            return memo[n]=ans;
        }
    }
    vector<TreeNode*> allPossibleFBT(int n) {
        vector<TreeNode *> ans;
        return solve(n,ans);   
    }
};