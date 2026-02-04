// 1130. Minimum Cost Tree From Leaf Values
// Given an array arr of positive integers, consider all binary trees such that: Each node has either 0 or 2 children;
// The values of arr correspond to the values of each leaf in an in-order traversal of the tree.
// The value of each non-leaf node is equal to the product of the largest leaf value in its left and right subtree, respectively.
// Among all possible binary trees considered, return the smallest possible sum of the values of each non-leaf node. It is guaranteed this sum fits into a 32-bit integer.


class Solution {
public:
    int memo_on_tree(vector<int>&arr, int sidx,int eidx,vector<vector<int>>&dp) {
        if(sidx == eidx)       return 0;
        if( dp[sidx][eidx]!=0) return dp[sidx][eidx];
        int mn = INT_MAX;
        for( int k=sidx;k<eidx;k++ ) {
            int l = memo_on_tree(arr ,sidx ,k ,dp);
            int r = memo_on_tree(arr ,k+1 ,eidx ,dp);
            int t = l + r + *max_element(arr.begin()+sidx ,arr.begin()+k+1 ) *  *max_element(arr.begin()+k+1 ,arr.begin()+eidx+1);
            mn = min(mn ,t);
            dp[sidx][eidx] = mn;
        }
        return mn;
        
    }
    int mctFromLeafValues(vector<int>& arr) {
        vector<vector<int>> dp( 40 , vector<int>(40,0));
        return memo_on_tree( arr ,0 ,arr.size()-1,dp );
    }
};