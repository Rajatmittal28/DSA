// Given a Binary Tree, print the diagonal traversal of the binary tree.
// Consider lines of slope -1 passing between nodes. Given a Binary Tree, print all diagonal elements in a binary tree belonging to same line.


// for left call on next level so increase dist
// for right call on same digoanl so dont increase dist
void preorder(Node *root,map<int,vector<int>> &mp,int dist){
    if(!root) return ;    
    mp[dist].push_back(root->data);
    preorder(root->left,mp,dist+1);
    preorder(root->right,mp,dist);
}

vector<int> diagonal(Node *root)
{
    map<int,vector<int>>  mp;
    int dist = 0;
    preorder(root,mp,dist);
    vector<int> ans;
    for(auto i:mp){
        for(auto j : i.second){
            ans.push_back(j);
        }
    }
    return ans;
}