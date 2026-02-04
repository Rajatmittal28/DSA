// Leetcode 287. Find the Duplicate Number
// Given an array of integers nums containing n + 1 integers where each integer is in the range [1, n] inclusive.
// There is only one repeated number in nums, return this repeated number.
// You must solve the problem without modifying the array nums and uses only constant extra space.



// sorting
// tc - O(NlogN) sc - O(1)
// reduce tc
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1])
                return nums[i];
        }
        return -1;
    }
};



// extra space map 
// tc - O(N) sc - O(N)
// reduce sc
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        map<int,int> mp;
        for(auto i : nums) mp[i]++;
        int val = 0;
        for(auto i : mp){
            if(i.second > 1) 
                return i.first;
        }
        return n;
    }
};



// maths
// tc - O(N) sc - O(1)
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int sum1 = 0, sum2 = 0;
        for(int i=0;i<nums.size();i++){
            sum1+=nums[i];
        }
        for(int i=1;i<nums.size();i++)
            sum2+=i;
        return sum1-sum2;
    }
};




// swap sort  cyclic sort 
// tc - O(N)  sc - O(1)
// if we dont want to change array elements position then can not use this 
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        while(i < n) {
            if(nums[i] != nums[nums[i]-1])
                swap(nums[i],nums[nums[i]-1]);
            else 
                i++;
        }
        for(int i=0;i<n;i++){
            if(nums[i] != i+1) return nums[i];
        }
        return n;
    }
};



// hare and tortoise method  or cycle detection - floyd cycle detection
// tc - O(N) sc - O(1)
// 
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = nums[0];
        int fast = nums[0];
        
        do{
            slow = nums[slow];
            fast = nums[nums[fast]];
        }while(slow != fast);
        
        fast = nums[0];
        
        while(slow != fast){
            slow = nums[slow];
            fast = nums[fast];
        }
        
        return slow;
    }
};



