// 128. Longest Consecutive Sequence
// Given an unsorted array of integers nums, return the length of the longest consecutive elements sequence.
// You must write an algorithm that runs in O(n) time. 

// Example 1: Input: nums = [100,4,200,1,3,2] Output: 4
// Explanation: The longest consecutive elements sequence is [1, 2, 3, 4]. Therefore its length is 4.
// Example 2: Input: nums = [0,3,7,2,5,8,4,6,0,1] Output: 9




// going to store all elements in set 
// going in array and checking for every starting element -> we will check if nums[i]-1 exist in array [menas in set O(1)] or not 
// if exist then move forward means this is not a starting element of a sequence

// if not exist means this is starting element we will loop till we have next nums[i]+1 element in set and will keep counting  
// after loop we will take max of this count with already existed answer


class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;
        for(int i=0;i<n;i++){
            st.insert(nums[i]);
        }
        int longest = 0;
        for(int i=0;i<n;i++){
            if(st.find(nums[i]-1)==st.end()){
                int val = nums[i];
                int count = 1;
                while(st.find(val+1)!=st.end()){
                    count += 1;
                    val += 1;
                }
                longest=max(longest,count);
            }
        }
        return longest;
    }
};