// Given the roots of two binary trees root and subRoot, return true if there is a subtree of root with the same structure and node values of subRoot and false otherwise.
// A subtree of a binary tree tree is a tree that consists of a node in tree and all of this node's descendants. The tree tree could also be considered as a subtree of itself.




class Solution {
public:
    bool isIdentical(TreeNode *r1, TreeNode *r2) {
        if(!r1 && !r2) return true; 
        if((!r1 && r2) || (r1 && !r2)) return false;        
        if(r1->val!=r2->val) return false;               
        return isIdentical(r1->left,r2->left) && isIdentical(r1->right,r2->right); 
    }
    
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root && !subRoot) return true;
        if(!root || !subRoot) return false;
        if(root->val == subRoot->val) {
            bool check = isIdentical(root,subRoot);
            if(check==true) return true;
        }
        bool ans1 = isSubtree(root->left,subRoot);
        bool ans2 = isSubtree(root->right,subRoot);
        return ans1 || ans2;
    }
};

class Solution {
public:
  bool areEqual(TreeNode* s, TreeNode* t) {
    if (s == nullptr || t == nullptr) {
      return s == t;  
    }
    return s->val == t->val
      && areEqual(s->left, t->left)
      && areEqual(s->right, t->right);
  }

  bool isSubtree(TreeNode* s, TreeNode* t) {
    return areEqual(s, t)
      || (s->left && isSubtree(s->left, t))
      || (s->right && isSubtree(s->right, t));
  }
};