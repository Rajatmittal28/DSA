// given a binary tree make it a kind of bst which follow child sum property
// property => root->data = its child's data's addition 

// striver
void solve(TreeNode *root)
{
    if(!root) return;
    int childSum = 0;
    if(root->left)  childSum += root->left->val;
    if(root->right) childSum += root->right->val;
    if(childSum >= root->val) 
        root->val = childSum;
    else {
        if(root->left) root->left->val = root->data;
        if(root->right) root->right->val = root->data;
    }

    solve(root->left);
    solve(root->right);

    int total = 0;
    if(root->left) total+=root->left->val;
    if(root->right) total+=root->right->val;
    if(root->left or root->right) root->val = total;
}
TreeNode* convertBst(TreeNode *root){
    solve(root);
    return root;
}