// given 2 nodes find dist between these 

// first find lca then find dist from lca to that node and then final dist


class Solution{
    public:
    Node *lca(Node *root,int a,int b)
    {
        if(root==nullptr or root->data==a or root->data==b)  return root;
        Node *left=lca(root->left,a,b);
        Node *right=lca(root->right,a,b);
        if(left==nullptr) return right;
        else if(right==nullptr) return left;
        else return root;
    }
    
    int solve(Node *root,int a)
    {
        if(root==nullptr) return 0;
        if(root->data==a) return 1;
        int x=solve(root->left,a);
        int y=solve(root->right,a);
        if(!x and !y) return 0;
        return x+y+1;
    }
    
    int findDist(Node* root, int a, int b) {
        Node *LCA=lca(root,a,b);
        int x=solve(LCA,a);
        int y=solve(LCA,b);
        return x+y-2;
    }
};