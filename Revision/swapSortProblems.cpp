
// 268. Missing Number
// Given an array nums containing n distinct numbers in the range [0, n], return the only number in the range that is missing from the array. 

// swap sort O(N)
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
// sorting O(NlogN)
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
// extra space O(N),O(N)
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
// maths O(N)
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
// bit manipulation O(N)
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int val = 0;
        for (int i = 0; i <= nums.size(); ++i) 
            val ^= i;
        for (int i = 0; i < nums.size(); ++i) 
            val ^= nums[i];
        return val;
    }
};





// Given an array of integers nums containing n + 1 integers where each integer is in the range [1, n] inclusive. There is only one repeated number in nums, return this repeated number

// swap sort  cyclic sort 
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
// extra space map 
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        map<int,int> mp;
        for(auto i : nums) mp[i]++;
        int val = 0;
        for(auto i : mp){
            if(i.second > 1) return i.first;
        }
        return n;
    }
};
// bit manipulation 
// tc - O(N) sc - O(1)
// can work for one ,two missing value it is very optimised 
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int val = 0;
        for (int i = 0; i <= nums.size(); ++i) 
            val ^= i;
        for (int i = 0; i < nums.size(); ++i) 
            val ^= nums[i];
        return val;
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


// sorting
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

// hare and tortoise method  or cycle detection - floyd cycle detection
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





// 442. Find All Duplicates in an Array
// Given an integer array nums of length n where all the integers of nums are in the range [1, n] and each integer appears once or twice, return an array of all the integers that appears twice.
// swap sort 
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
// sorting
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
// most effective solution 
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> res;
        for(int i = 0; i < nums.size(); i ++){
            nums[abs(nums[i])-1] = -nums[abs(nums[i])-1];
            if(nums[abs(nums[i])-1] > 0) res.push_back(abs(nums [i]));
        }
        return res;
    }
};





// 448. Find All Numbers Disappeared in an Array
// Given an array nums of n integers where nums[i] is in the range [1, n], return an array of all the integers in the range [1, n] that do not appear in nums.
// swap sort 
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        while(i<n){
            if(nums[i] != nums[nums[i]-1]) 
                swap(nums[i],nums[nums[i]-1]);
            else i++;
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(nums[i]!=i+1){
                ans.push_back(i+1);
            }
        }
        return ans;
    }
};
// extra space 
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> s(begin(nums), end(nums));   
        vector<int> ans(size(nums) - size(s));
        for(int i = 1, j = 0; i <= size(nums); i++)  
            if(!s.count(i)) ans[j++] = i;           
        return ans;
    }
};
// extra space boolean array
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<bool> seen(size(nums)+1);
        vector<int> ans;
        for(auto c : nums) seen[c] = true;
        for(int i = 1; i <= size(nums); i++)
            if(!seen[i]) ans.push_back(i);
        return ans;
    }
};
// sorting and bs
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        sort(begin(nums), end(nums));
        vector<int> ans;
        for(int i = 1; i <= size(nums); i++) 
            if(!binary_search(begin(nums), end(nums), i))   // binary search in nums for each i
                ans.push_back(i);
        return ans;
    }
};
// make -ve method
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int len = nums.size();
        for(int i=0; i<len; i++) {
            int m = abs(nums[i])-1;
            nums[m] = nums[m]>0 ? -nums[m] : nums[m];
        }
        vector<int> res;
        for(int i = 0; i<len; i++) {
            if(nums[i] > 0) res.push_back(i+1);
        }
        return res;
    }
};





// 540. Single Element in a Sorted Array
// You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.
// https://leetcode.com/problems/single-element-in-a-sorted-array/discuss/628111/C%2B%2B-Solution-O(logn)-with-detailed-explanation
// binary search 
// tc - O(logN) sc - O(1)
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int l=0,r=nums.size()-1;
        while(l<r) {
            int m=l+(r-l)/2;
            bool even_length=(r-m)%2==0;
            if(nums[m]==nums[m+1]) {
                if(even_length)
                    l=m+2;
                else
                    r=m-1;
            }
            else if(nums[m]==nums[m-1]) {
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
// binary search 
// Time Complexity : O(logn) Space Complexity : O(1) 
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        int l=0, r=nums.size()-1, mid, num;
        
        while(l < r){
            mid = l+(r-l)/2;
            num = (mid%2 == 0) ? mid+1 : mid-1;
            if(nums[mid]==nums[num]) l = mid+1;
            else r = mid;
        }
        return nums[l];
    }

};
