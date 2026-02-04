// You are given the root of a binary search tree (BST), where the values of exactly two nodes of the tree were swapped by mistake. Recover the tree without changing its structure.

class Solution {
public:
    TreeNode *first = NULL,*second = NULL,*mid = NULL, *prev = new TreeNode(INT_MIN);
    void recover(TreeNode *root){
        if(!root) return;
        recover(root->left);
        if(prev!=NULL && root->val < prev->val){
            if(first==NULL){
                first = prev;
                mid = root;
            }
            else 
                second = root;
        }
        prev=root;
        recover(root->right);
    }
    void recoverTree(TreeNode* root) {
        recover(root);
        if(first && second) swap(first->val,second->val);
        else if(first && mid) swap(first->val,mid->val);
    }
};