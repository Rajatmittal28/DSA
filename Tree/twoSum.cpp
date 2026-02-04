// 653. Two Sum IV - Input is a BST
// Given the root of a Binary Search Tree and a target number k, return true if there exist two elements in the BST such that their sum is equal to the given target.

class Solution {
public:
    void inorder(TreeNode *root,vector<int> &vec){
        if(root){
            inorder(root->left,vec);
            vec.push_back(root->val);
            inorder(root->right,vec);
        }
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int> vec;
        inorder(root,vec);
        int l=0,r=vec.size()-1;
        while(l<r){
            if(vec[l]+vec[r]==k) return true;
            else if(vec[l]+vec[r]>k) r--;
            else l++;
        }
        return false;
    }
};



// https://leetcode.com/problems/two-sum-iv-input-is-a-bst/discuss/1226659/Easy-C%2B%2B-solution-%2B-Detailed-Explanation.-O(n)-Time-O(log-n)-space




