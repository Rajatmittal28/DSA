// Given a binary tree
// struct Node {
//   int val;
//   Node *left;
//   Node *right;
//   Node *next;
// }
// Populate each next pointer to point to its next right node. If there is no next right node, the next pointer should be set to NULL. Initially, all next pointers are set to NULL.


// T.C-O(N) ,S.C-O(N)

class Solution {
public:
    Node* connect(Node* root) {
        if(!root) return NULL;
        queue<Node*> q;
        q.push(root);
        while(!q.empty()){
            Node *dummyNode = new Node(0);
            int sz = q.size();
            for(int i=0;i<sz;i++){
                Node *curr = q.front();
                q.pop();
                dummyNode->next=curr;
                dummyNode=dummyNode->next;
                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }
        }
        return root;
    }
};