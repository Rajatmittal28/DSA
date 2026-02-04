// 1. Two Sum
// Given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
// You may assume that each input would have exactly one solution, and you may not use the same element twice. You can return the answer in any order.
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target){
        int n = nums.size();
        vector<pair<int,int>> pos(n);
        vector<int> ans;
        for(int i=0;i<n;i++){
            pos[i] = {nums[i],i};
        }
        sort(pos.begin(),pos.end());
        int i=0,j=n-1;
        while(i<j){
            if(pos[i].first + pos[j].first == target){
                ans.push_back(pos[i].second);
                ans.push_back(pos[j].second );
                break;
            }
            else if(pos[i].first + pos[j].first > target)  j--;
            else i++;
        }
        return ans;
    }
};


// 167. Two Sum II - Input Array Is Sorted
// Given a 1-indexed array of integers numbers that is already sorted in non-decreasing order, find two numbers such that they add up to a specific target number. Let these two numbers be numbers[index1] and numbers[index2] where 1 <= index1 < index2 <= numbers.length.
// Return the indices of the two numbers, index1 and index2, added by one as an integer array [index1, index2] of length 2.
// The tests are generated such that there is exactly one solution. You may not use the same element twice.
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0;
        int r = numbers.size() -1;
        while(l < r){
            int sum = numbers[l]+numbers[r];
            if(sum == target)     return {l+1,r+1};
            else if(sum > target) r--;
            else                  l++;
        }
        return {};
    }
};


// 15. 3Sum
// Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.
// Notice that the solution set must not contain duplicate triplets.
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        if(n <=  2) return {};
        sort(nums.begin(),nums.end());
        vector<vector<int>> res;
        for(int i=0;i<n-2;i++) {
            // processing duplicates of number 1
            if(i>0 && (nums[i]==nums[i-1])) continue;
            int l=i+1, r= n-1;
            while(l<r){
                int sum = nums[i]+nums[l]+nums[r];
                if(sum<0)       l++;
                else if(sum>0)   r--;
                else {
                   res.push_back(vector<int>{nums[i],nums[l],nums[r]});
                   // processing duplicates of number 2
                   while(l+1<r && nums[l]==nums[l+1]) 
                       l++;
                   // processing duplicates of number 3
                   while(r-1>l && nums[r]==nums[r-1]) 
                       r--;
                   l++; r--;
                }
            }
        }
        return res;
    }
};


// 3Sum Smaller
// Given an array of n integers nums and a target, find the number of index triplets i, j, k with 0 <= i < j < k < n that satisfy the condition nums[i] + nums[j] + nums[k] < target.
// For example, given nums = [-2, 0, 1, 3], and target = 2.
// Return 2. Because there are two triplets which sums are less than 2:
class Solution {
public:
    int threeSumSmaller(vector<int> &nums, int target) {
        int n = nums.size();
        int count = 0;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n-2;i++){
            int j=i+1;
            int k=n-1;
            while(j<k){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum < target){
                    count += (k-j);
                    j++;
                }
                else k--;
            }
        }
        return count;
    }
};


// 16. 3Sum Closest
// Given an integer array nums of length n and an integer target, find three integers in nums such that the sum is closest to target.
// Return the sum of the three integers. You may assume that each input would have exactly one solution.
class Solution {
public:
    int threeSumClosest(vector<int> &nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int ans = 0;
        int diff = INT_MAX;
        for(int i=0;i<n;i++){
            int first = nums[i];
            int start = i+1,end=n-1;
            while(start<end){
                int sum = first + nums[start] + nums[end];
                if(sum == target) return target;
                if(abs(sum - target) < diff) {
                    diff = abs(sum - target);
                    ans = sum;
                }
                if(sum > target) end--;
                else             start++;
            }
        }
        return ans;
    }
};


// 18. 4Sum
// Given an array nums of n integers, return an array of all the unique quadruplets [nums[a], nums[b], nums[c], nums[d]] such that:
// 0 <= a, b, c, d < n a, b, c, and d are distinct. nums[a] + nums[b] + nums[c] + nums[d] == target
// first method with extra space
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        vector<vector<int>> answer;
        set<vector<int>> hashtable;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                 long long temp = (long long)target - (long long)num[i] - (long long)num[j];
                int x=j+1,y=n-1;
                while(x<y){
                    if(nums[x]+nums[y]==temp) {
                        vector<int> ans = {nums[i],nums[j],nums[x],nums[y]};
                        hashtable.insert(ans);
                        x++;y--;
                    }
                    else if(nums[x]+nums[y]<temp) x++;
                    else                          y--;
                }   
            }
        }
        for(auto i : hashtable) answer.push_back(i);
        return answer;
    }
};

// second method
class Solution {
public:
    vector<vector<int> > fourSum(vector<int> &num, int target) {
        vector<vector<int> > res;
        if (num.size() < 4) return res;
        sort(num.begin(),num.end());
        int i, j;
        while (i < num.size() - 3) {
            j = i+1;
            while (j < num.size() - 2) {
                 long long target_2 = (long long)target - (long long)num[i] - (long long)num[j];
                int front = j + 1;
                int back = num.size() - 1;
                while(front < back) {
                    long long two_sum = (long long)num[front] + (long long)num[back];
                    if (two_sum < target_2)      front++;
                    else if (two_sum > target_2)  back--;
                    else {
                        vector<int> quadruplet = {num[i],num[j],num[front],num[back]};
                        res.push_back(quadruplet);
                        // Processing the duplicates of number 3
                        while (front < back && num[front] == quadruplet[2]) ++front;
                        // Processing the duplicates of number 4 
                        while (front < back && num[back] == quadruplet[3]) --back;
                    } 
                } 
                // Processing the duplicates of number 2 
                while(j < num.size() - 2 && num[j + 1] == num[j]) j++;
            } 
            // Processing the duplicates of number 1 
            while (i < num.size() - 3 && num[i + 1] == num[i]) i++;
        }
        return res;
    } 
};


// 454. 4Sum II
// Given four integer arrays nums1, nums2, nums3, and nums4 all of length n, return the number of tuples (i, j, k, l) such that:
// 0 <= i, j, k, l < n nums1[i] + nums2[j] + nums3[k] + nums4[l] == 0

class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4){
        int n = nums1.size();
        int count = 0;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                mp[nums1[i]+nums2[j]]++;   
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                count += mp[(-1)*(nums3[i]+nums4[j])];
            }
        }
        return count;
    }
};
