// You are given a perfect binary tree where all leaves are on the same level, and every parent has two children. The binary tree has the following definition:

// struct Node {
//   int val;
//   Node *left;
//   Node *right;
//   Node *next;
// }

// Populate each next pointer to point to its next right node. If there is no next right node, the next pointer should be set to NULL. Initially, all next pointers are set to NULL.

 

// ist method 
class Solution {
public:
    Node* connect(Node* root) {
        if(!root) return NULL;
        if(root->left){
            root->left->next = root->right;
            if(root->next)
                    root->right->next = root->next->left;  
            connect(root->left);
            connect(root->right);
        }
        return root;
    }
};

// second method 
class Solution {
public:
    Node* connect(Node* root) {
        if(!root) return NULL;
        Node *pre=root,*curr;
        while(pre){
            curr = pre;
            while(curr && curr->left){
                curr->left->next = curr->right;
                if(curr->next) 
                    curr->right->next = curr->next->left;
                curr=curr->next;
            }
            pre=pre->left;
        }
        return root;
    }
};






