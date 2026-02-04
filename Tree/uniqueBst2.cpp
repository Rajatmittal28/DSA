// 95. Unique Binary Search Trees II
// Given an integer n, return all the structurally unique BST's (binary search trees), which has exactly n nodes of unique values from 1 to n. Return the answer in any order.

 


class Solution {
public:
     vector<TreeNode*> genTrees(int start,int end){
        vector<TreeNode*> res;
        if(start>end){
            res.push_back(NULL);
            return res;
        }
        else if(start==end){
            res.push_back(new TreeNode(start));
            return res;
        }
        vector<TreeNode*>left,right;
        for(int i=start;i<=end;i++){
            left = genTrees(start,i-1);
            right = genTrees(i+1,end);
            for (auto lnode : left){
                for(auto rnode : right){
                    TreeNode* root = new TreeNode(i);
                    root->left = lnode;
                    root->right = rnode;
                    res.push_back(root);
                }
            }
        }
        return res;
    }  
    vector<TreeNode*> generateTrees(int n) {
        return genTrees(1,n);
    }
};



