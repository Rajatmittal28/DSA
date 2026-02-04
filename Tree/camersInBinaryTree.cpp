// 968. Binary Tree Cameras
// You are given the root of a binary tree. We install cameras on the tree nodes where each camera at a node can monitor its parent, itself, and its immediate children.
// Return the minimum number of cameras needed to monitor all nodes of the tree.


//pepcoding solution 
// -1 need of camera
// 0  have a camera
// 1 covered

class Solution {
public:
    int camera=0;
    int helper(TreeNode* root){
        if(root==NULL) return 1;
        int lchild = helper(root->left);
        int rchild = helper(root->right);
        // if any child need camera then put a camera here and return 0 means have a camera
        if(lchild==-1 || rchild==-1){
            camera++;
            return 0;
        }
        // if any child have a camera means i am covered so return 1 
        if(lchild==0 || rchild==0) return 1;
        
        // else need a camera
         return -1;
    }
    int minCameraCover(TreeNode* root) {
       if(helper(root)==-1) {
           camera++;
       }
       return camera;
    }
};