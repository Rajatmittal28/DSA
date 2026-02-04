// 377. Combination Sum IV
// Given an array of distinct integers nums and a target integer target, return the number of possible combinations that add up to target.

 
class Solution {
public:
    int solve(vector<int> nums,int target,vector<int>&cache) 
    {
        if(target==0)         return 1;
        if(target<0)          return 0;
        if(cache[target]!=-1) return cache[target];
        int res=0;
        for(int i:nums){  
            res+=solve(nums,target-i,cache);
        }
        return cache[target]=res;
    }
    int combinationSum4(vector<int>& nums, int target) {
        vector<int> cache(target+1,-1);
        return solve(nums,target,cache);
    }
};