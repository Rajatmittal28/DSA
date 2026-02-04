// Leetcode 136. Single Number
// Given a non-empty array of integers nums, every element appears twice except for one. Find that single one.
// You must implement a solution with a linear runtime complexity and use only constant extra space.


// extra space
// TC: O(N) SC: O(N)
// reduce sc
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        map<int,int> mp;
        for(auto i : nums)
                mp[i]++;
        for(auto i :  mp)
            if(i.second == 1)
                return i.first;
        return -1;
    }
};

// sorting
// TC: O(NlogN) SC: O(1)
// reduce tc
class Solution {
public:
    int singleNumber(vector<int>& nums) { 
       sort(nums.begin(),nums.end());
        for(int i=1;i<nums.size();i+=2)
        {
            if(nums[i]!=nums[i-1])
                return nums[i-1];
        }
        return nums[nums.size()-1];
    }
};




// binary search after sorting 
// TC: O(NlogN) SC: O(1)
// reduce tc
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int l=0,r=nums.size()-1;
        while(l<r)
        {
            int m=l+(r-l)/2;
            bool even_length=(r-m)%2==0;
            if(nums[m]==nums[m+1])
            {
                if(even_length)
                    l=m+2;
                else
                    r=m-1;
            }
            else if(nums[m]==nums[m-1])
            {
                if(even_length)
                    r=m-2;
                else
                    l=m+1;
            }
            else
                return nums[m];
        }
        return nums[l];
    }
};



// bit manipulation 
// TC: O(N) SC: O(1)
// perfect for this question 
class Solution {
public:
    int singleNumber(vector<int>& nums) { 
       int ans=0;
	   for(auto x:nums)
	        ans^=x;
	   return ans;
    }
};






 