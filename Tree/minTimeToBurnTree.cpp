
class Solution {
  public:
    Node* findParentAndTarget(Node *root,int target,map<Node*,Node*> &parent){
        Node *res = NULL;
        queue<Node*> q;
        q.push(root);
        parent[root] = NULL;
        while(!q.empty()){
            Node *front = q.front();
            q.pop();
            if(front->data == target){
                res = front;
            }
            if(front->left){
                parent[front->left] = front;
                q.push(front->left);
            }
            if(front->right){
                parent[front->right] = front;
                q.push(front->right);
            }
        }
        return res;
    }
    int burnTree(map<Node*,Node*> &parent,Node *targetNode){
        map<Node*,bool> vis;
        queue<Node *> q;
        q.push(targetNode);
        vis[targetNode] = true;
        int ans = 0;
        while(!q.empty()){
            int flag = 0;
            int size = q.size();
            for(int i=0;i<size;i++){
                Node *front = q.front();
                q.pop();
                if(front->left && !vis[front->left]){
                    flag = 1;
                    vis[front->left] = true;
                    q.push(front->left);
                }
                if(front->right && !vis[front->right]){
                    flag = 1;
                    vis[front->right] = true;
                    q.push(front->right);
                }
                if(parent[front] && !vis[parent[front]]) {
                    flag = 1;
                    vis[parent[front]] = true;
                    q.push(parent[front]);
                }
            }
            if(flag == 1) ans++;
        }
        return ans;
    }
    int minTime(Node* root, int target) 
    {
        map<Node*,Node*> parent;
        Node *targetNode = findParentAndTarget(root,target,parent);
        int ans = burnTree(parent,targetNode);
        return ans;
    }
};