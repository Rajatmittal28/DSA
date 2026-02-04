// Leetcode 1218
// Given an integer array arr and an integer difference, return the length of the longest subsequence in arr which is an arithmetic sequence such that the difference between adjacent elements in the subsequence equals to given difference.
// A subsequence is a sequence that can be derived from arr by deleting some or no elements without changing the order of the remaining elements.

 
class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        map<int,int> mp;
        int n = arr.size();
        vector<int> dp(n,1);
        mp[arr[0]] = 0;
        for(int i=1;i<n;i++){
            int val = arr[i] - difference;
            if(mp.count(val) != 0){
                dp[i] = 1 + dp[mp[val]];   
            }
            mp[arr[i]] = i;
        }
        int ans = INT_MIN;
        for(auto i : dp)
            ans = max(ans,i);
        return ans;
    }
};


