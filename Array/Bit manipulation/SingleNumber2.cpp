// Leetcode 260. Single Number II
// Given an integer array nums, in which exactly two elements appear only once and all the other elements appear exactly twice. Find the two elements that appear only once. You can return the answer in any order.
// You must write an algorithm that runs in linear runtime complexity and uses only constant extra space.




// extra space 
// tc - O(N) sc - O(N)
// reduce sc
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        map<int,int> mp;
        for(auto i : nums) 
            mp[i]++;
        vector<int> ans;
        for(auto i : mp){
            if(i.second==1){
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};



// sorting 
// tc - O(NlogN) sc - O(1)
// reduce tc
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        sort (nums.begin(), nums.end());
        vector<int> ans;
        int i = 0, n = nums.size();
        while (i < n - 1)
            if (nums[i] == nums[i + 1]) i += 2;
            else {
                ans.push_back(nums[i++]);
                if (ans.size() == 2)
                    return ans;
            }
        if (ans.size() == 1) 
            ans.push_back(nums.back());
        return ans;
        
    }
};



// method - 1
// do xor of all we will get answer as (num1^num2^rest) -> (rest = 1) now we just need to make part of num1 and num2 
// After this loop, Xor = A ^ B where A and B are the two unique numbers. Find any set bit in Xor (rightmost set bit mask) - This bit will be different between A and B (A and B differ at this bit)
// we know these are 2 diff numbers so minimum 1 bit will be diff - in ans we can find rightmost set bit bcoz we know if xor is 1 means bits are diff 
// find rightmost set bit and then check in each number if that same position bit is set put in first otherwise in second and now number are in diff groups 
// also we can use other method also to find rightmost set bit which is (n & (-n))
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int xorVal = 0;
        for (auto i : nums) xorVal ^= i;
        // Safe unsigned operation
        int rightmostSetBit = xorVal & (~(((unsigned int)xorVal) - 1));

        // another way to find position then do the same find index by loop
        // int rightmostSetBit = xorVal & -xorVal;

        // Make temp unsigned to avoid infinite loop or wrong logic
        unsigned int temp = rightmostSetBit;
        int position = 0;
        while (temp > 1) {
            temp = temp >> 1;      // temp/=2
            position++;
        }
        int first = 0, second = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] & (1U << position)) {
                first ^= nums[i];
            } else {
                second ^= nums[i];
            }
        }
        return {first, second};
    }
};


// method 2 - easy way to find rightmost set bit position
// bit manipulation -> tc - O(N) sc - O(1)
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int Xor = 0;
        for(auto i:nums)
            Xor ^= i;
        // find mask 
        int mask = 1;
        // we take 1 - 0001 now we will do AND with xorvalue if that bit will be 0 we will get AND as 0 then shift
        // else we got our position for set bit so break 
        while(1) {
            if((mask & Xor) == 0) {
                mask = mask << 1;      // shift left until you find a bit set in Xor
            }
            else break;
        }
        // now just make 2 partitions
        int x=0,y=0;
        for(int i = 0; i < nums.size(); ++i){
            if((nums[i] & mask) == 0) x ^= nums[i];
            else                      y ^= nums[i];
        }
        vector<int> ans;
        ans.push_back(x);
        ans.push_back(y);
        return ans;
    }
};





