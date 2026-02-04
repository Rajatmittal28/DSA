




vector<int> inorder(TreeNode *root){
    vector<int> in;
    if(!root) return in;
    stack<TreeNode *> st;
    TreeNode *node = root;
    st.push(root);
    while(true){
        if(node){
            st.push(node);
            node = node -> left;
        }
        else {
            if(st.empty() == true) break;
            node = st.top();
            st.pop();
            in.push_back(node->val);
            node = node->right;
        }
    }
    return in;
}