// given a binary tree count number of nodes in it

// ist approch
// any simple traversal and count++ for every node 


// 2nd approch 
// we know for a complete binary tree total nodes = 2^height-1
// so we will use this property 
// we will check for every subtree is it complete binary tree if yes then return 2^height-1
// check = if its right height == its left height



int leftHeight(TreeNode *node){
    int count = 0;
    while(node){
        node = node->left;
        count++;
    }
    return count;
}
int rightHeight(TreeNode *node){
    int count = 0;
    while(node){
        node = node->right;
        count++;
    }
    return count;
}

int solve(TreeNode *root){
    if(!root) return 0;

    int lh = leftHeight(root);
    int rh = rightHeight(root);

    if(lh == rh) return pow(2,lh)-1;
    else 
        return 1+solve(root->left)+solve(root->right); 
}