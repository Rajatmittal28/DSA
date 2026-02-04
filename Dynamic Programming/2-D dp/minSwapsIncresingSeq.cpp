// 801. Minimum Swaps To Make Sequences Increasing
// You are given two integer arrays of the same length nums1 and nums2. In one operation, you are allowed to swap nums1[i] with nums2[i].
// For example, if nums1 = [1,2,3,8], and nums2 = [5,6,7,4], you can swap the element at i = 3 to obtain nums1 = [1,2,3,4] and nums2 = [5,6,7,8].
// Return the minimum number of needed operations to make nums1 and nums2 strictly increasing. The test cases are generated so that the given input always makes it possible.


class Solution {
public:
    vector<vector<int>> dp;
    
    int solve(vector<int> &num1,vector<int> &num2,int i,int prev1,int prev2,bool swaped){
        if(i == num1.size())     return 0;
        if(dp[i][swaped] != -1)  return dp[i][swaped];
        
        int noSwap=1e9;
        if(num1[i]>prev1 && num2[i]>prev2) {
            noSwap = solve(num1,num2,i+1,num1[i],num2[i],false);
        }
        
        int swap=1e9;
        if(num1[i]>prev2 && num2[i]>prev1) {
            swap = 1 + solve(num1,num2,i+1,num2[i],num1[i],true);
        }
        
        return dp[i][swaped] = min(swap,noSwap);
    }
    
    
    int minSwap(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        dp.resize(n+1,vector<int> (2,-1));
        
        return solve(nums1,nums2,0,-1,-1,0);
    }
};