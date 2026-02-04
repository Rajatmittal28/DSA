// Given a binary tree, a target node in the binary tree, and an integer value k, find all the nodes that are at distance k from the given target node. No parent pointers are available.

class Solution {
public:
    void markParent(TreeNode *root,unordered_map<TreeNode *,TreeNode *> &parent)
    {
        queue<TreeNode *> q;
        q.push(root);
        while(!q.empty()){
            TreeNode * current = q.front();
            q.pop();
            if(current->left){
                parent[current->left]=current;
                q.push(current->left);
            }
            if(current->right){
                parent[current->right]=current;
                q.push(current->right);
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode *,TreeNode *> parent;
        markParent(root,parent);
        unordered_map<TreeNode *,bool> visited;
        queue<TreeNode *> q;
        q.push(target);
        visited[target]=true;
        int curr_dis = 0;
        while(!q.empty()){
            if(curr_dis == k) break;
            curr_dis++;
            int size = q.size();
            for(int i=0;i<size;i++){
                TreeNode *current = q.front();
                q.pop();
                if(current->left && !visited[current->left]){
                    visited[current->left]=true;
                    q.push(current->left);
                }
                if(current->right && !visited[current->right]){
                    visited[current->right]=true;
                    q.push(current->right);
                }
                if(parent[current] && !visited[parent[current]]){
                    visited[parent[current]]=true;
                    q.push(parent[current]);
                }
            }
        }
        vector<int> ans;
        while(!q.empty()){
            TreeNode *current = q.front();
            q.pop();
            ans.push_back(current->val);
        }
        return ans;
    }
};