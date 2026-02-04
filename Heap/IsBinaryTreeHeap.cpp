// given a binary tree check is this heap or not
// consider heap as maxheap for this question 
// also can do for minheap also  

class Solution {
  public:
    bool isCBT(struct Node* root, int index, int nodeCount) {
       if(root == NULL)       return true;
       if(index >= nodeCount) return false;
       else {
           bool left = isCBT(root->left, 2*index + 1, nodeCount);
           bool right = isCBT(root->right, 2*index + 2, nodeCount);
           return (left && right); 
        }
    }
    bool isMaxOrder(struct Node* root) {
       if(root->left == NULL && root->right == NULL) return true;
       if(root->right == NULL)
           return (root->data > root->left->data);
       else
           return ( (root->data > root->left->data) && (root->data > root->right->data) && isMaxOrder(root->left) && isMaxOrder(root->right) );   
    }
    int nodeCount(struct Node* root) {
       if(root == NULL) return 0;
       return 1 + nodeCount(root->left) + nodeCount(root->right);
    }
    bool isHeap(struct Node* root) {
        int index = 0;
        int totalCount = nodeCount(root);
        if(isCBT(root, index, totalCount ) && isMaxOrder(root))
           return true;
        else
           return false;
    }
};
