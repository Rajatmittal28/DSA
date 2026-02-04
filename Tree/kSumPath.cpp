// Given the root of a binary tree and an integer targetSum, return the number of paths where the sum of the values along the path equals targetSum.
// The path does not need to start or end at the root or a leaf, but it must go downwards (i.e., traveling only from parent nodes to child nodes).

// path sum III on leetcode 

// method 1
class Solution {
public:
    void solve(TreeNode *root,int k,int &count, vector<int> &curr){
        if(!root) return;
        curr.push_back(root->val);
        long long int sum = 0;
        // always traverse from end bcoz in midway if we found sum==k then we can increase count
        for(int i=curr.size()-1;i>=0;i--){
            sum += curr[i];
            if(sum == k)
                count++;
        }
        solve(root->left,k,count,curr);
        solve(root->right,k,count,curr);  
        curr.pop_back();
    }
    int pathSum(TreeNode* root, int k) {
        vector<int> curr;
        int count = 0;
        solve(root,k,count,curr);
        return count;
    }
};


// method 2
class Solution {
public:
    int count=0;
    unordered_map<int,int> sum;
    void solve(TreeNode *root,int &targetSum,int currSum) {
        if(!root) return ;
        currSum+=root->val;
        if(sum.find(currSum - targetSum) != sum.end())         
            count += sum[currSum - targetSum];
        sum[currSum]++;
        solve(root->left, targetSum, currSum);
        solve(root->right, targetSum, currSum);
        sum[currSum]--; 
    }
    int pathSum(TreeNode* root, int targetSum) {
        if(!root) return 0;
        sum[0]=1;
        solve(root,targetSum,0);
        return count;
    }
};
