// 1530. Number of Good Leaf Nodes Pairs
// You are given the root of a binary tree and an integer distance. A pair of two different leaf nodes of a binary tree is said to be good if the length of the shortest path between them is less than or equal to distance.
// Return the number of good leaf node pairs in the tree.


class Solution {
public:
    int result=0;
    vector<int>dfs(TreeNode*root,int d){
        if(!root) return {};
        if(!root->left && !root->right) return {1};

        auto left = dfs(root->left,d);
        auto right = dfs(root->right,d);

        for(auto x:left)
            for(auto y:right)
                if(x+y<=d)result++;

        vector<int>v;
        for(auto x:left)
            v.push_back(x+1);
        for(auto x:right)
            v.push_back(x+1);
        return v;
    }
    int countPairs(TreeNode* root, int distance) {
        dfs(root,distance);
        return result;
    }
};