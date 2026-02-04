// Leetcode 442. Find All Duplicates in an Array
// Given an integer array nums of length n where all the integers of nums are in the range [1, n] and each integer appears once or twice, return an array of all the integers that appears twice.
// You must write an algorithm that runs in O(n) time and uses only constant extra space.



// sorting
// tc - O(NlogN) sc - O(1)
// reduce tc
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> ans;
        sort(nums.begin(), nums.end());
        int n= nums.size(), x=nums[0];
        
        for(int i=0; i<n-1; i++){
            if(i==0 && nums[i]==nums[i+1]){
                ans.push_back(nums[i]);
            }
            else if(nums[i]==nums[i+1] && nums[i]!=x){
                ans.push_back(nums[i]);
                x = nums[i];
            }
        }
        return ans;
    }
};



// extra space 
// tc - O(N) sc - O(N)
// reduce sc
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        map<int,int> mp;
        for(auto i:nums)
            mp[i]++;
         vector<int> ans;
        for(auto i:mp){
            if(i.second>1)
                    ans.push_back(i.first);
        }
        return ans;
    }
};



// swap sort 
// tc - O(N) sc - O(1)
// if we dont want to change array elements position then can not use this 
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        while(i < n){
            if(nums[i] != nums[nums[i]-1])
                swap(nums[i],nums[nums[i]-1]);
            else 
                i++;
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(nums[i] != i+1)  
                ans.push_back(nums[i]);
        }
        return ans;
    }
};

// most effective solution 
// tc - O(N) sc - O(1)
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
         vector<int> res;
        for(int i = 0; i < nums.size(); i ++){
            nums[abs(nums[i])-1] = -nums[abs(nums[i])-1];
            if(nums[abs(nums[i])-1] > 0) 
                res.push_back(abs(nums[i]));
        }
        return res;
    }
};
