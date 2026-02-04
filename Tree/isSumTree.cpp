// sum tree means root->data = leftsubtree all nodes's data + rightsubtree all nodes's data

// method 1
class Solution
{
    public:
    int findSum(Node *root){
        if(!root) return 0;
        int left = findSum(root->left);
        int right = findSum(root->right);
        return root->data + left + right;   
    }
    bool isSumTree(Node* root) {
        if(!root) return true;
        if(!root->left && !root->right) return true;
        bool leftAns = isSumTree(root->left);
        bool rightAns = isSumTree(root->right);
        int leftSum = findSum (root->left);
        int rightSum = findSum(root->right);
        bool currAns = root->data == (leftSum + rightSum) ;
        return leftAns && rightAns && currAns;
    }
};

// method 2 optimized
class Solution
{
    public:
    int check(Node *root,bool &flag){
        if(root==NULL)
            return 0;
        if(root->left==NULL && root->right==NULL)
            return root->data;
        int l = check(root->left,flag);
        int r = check(root->right,flag);
        if(root->data != l+r)
            flag=false;
        return root->data+l+r;
    }
    bool isSumTree(Node* root) {
        bool flag = true;
        check(root,flag);
        return flag;
    }
};


// method 3 
class Solution
{
    public:
    pair<bool,int> isSumTreeFast(Node *root){
        if(!root) {
            pair<bool,int> p = {true,0};
            return p;
        }
        if(!root->left && !root->right){
            pair<bool,int> p = {true,root->data};
            return p;
        }
        pair<bool,int> left = isSumTreeFast(root->left);
        pair<bool,int> right = isSumTreeFast(root->right);
        bool leftAns = left.first;
        bool rightAns = right.first;
        bool currAns = root->data == left.second + right.second;
        pair<bool,int> ans ;
        ans.second = left.second + right.second + root->data;
        if(leftAns && rightAns && currAns)
            ans.first = true;
        else 
            ans.first = false;
        return ans;
    }
    bool isSumTree(Node* root) {
        if(!root) return true;
        pair<bool,int> ans = isSumTreeFast(root);
        return ans.first;
    }
};
