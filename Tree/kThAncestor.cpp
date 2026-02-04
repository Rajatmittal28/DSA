// Given a binary tree of size  N, a node and a positive integer k., Your task is to complete the function kthAncestor(), the function should return the kth ancestor of the given node in the binary tree. If there does not exist any such ancestor then return -1.


Node* solve(Node *root,int &k,int node){
    if(!root) return NULL;
    if(root->data == node) return root;
    Node *leftAns = solve(root->left,k,node);
    Node *rightAns  = solve(root->right,k,node);
    if(leftAns!=NULL && rightAns==NULL){
        k--;
        if(k==0){
            // answer lock
            k=INT_MAX;
            return root;
        }
        return leftAns;
    }
    if(leftAns==NULL && rightAns!=NULL){
        k--;
        if(k==0){
            // answer lock
            k=INT_MAX;
            return root;
        }
        return rightAns;
    }
    return NULL;
}

int kthAncestor(Node *root, int k, int node)
{
    // k>=1 if root->data == node we can not move upside so -1
    if(root->data == node) return -1;
    Node *ans =  solve(root,k,node);
    // if ans->data == node and k>0 we can not move up so -1
    if(ans == NULL || ans->data == node) return -1;
    else            return ans->data;
    
}
