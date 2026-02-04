// Leetcode 268. Missing Number
// Given an array nums containing n distinct numbers in the range [0, n], return the only number in the range that is missing from the array.



// sorting 
// tc - O(NlogN), sc - O(1)   
// reduce tc 
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            if(nums[i]!=i) return i;
        }
        return n;
        
    }
};


// binary search
// tc - O(NlogN) sc - O(1)
// if array is sorted then only this method will work else first sort the array  
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int low = 0;
        int end = n-1;
        int ans ;
        while(low<=end){
            int mid = (low+end)/2;
            if(arr[mid] > mid)      // if condition satisfy means answer is in right part 
                end = mid;
            else                  // else in left part 
                low = mid+1;
        }
        return low;
    }
};

// extra space 
// tc - O(N) sc - O(N)
//reduce sc
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        map<int,int> mp;
        for(auto i : nums) mp[i]++;
        int val = 0;
        for(auto i : mp){
            if(val != i.first) return val;
            val++;
        }
        return n;
    }
};



// maths
// tc - O(N) , sc - O(1)
// not scalable work only when one value is missing if more then one value is missing then very complicated equtions
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum1 = (nums.size()*(nums.size()+1))/2;
        int sum2 = 0;
        for(auto i:nums)
            sum2 += i;
        return sum1-sum2;
    }
};




// swap sort 
// tc - O(N) sc - O(1)
// if we dont want to change array elements position then can not use this 
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        while(i < n) {
            if(nums[i] != nums[nums[i]-1])
                swap(nums[i],nums[nums[i]-1]);
            else 
                i++;
        }
        for(int i=0;i<n;i++){
            if(nums[i] != i+1) return i+1;
        }
        return n;
    }
};


