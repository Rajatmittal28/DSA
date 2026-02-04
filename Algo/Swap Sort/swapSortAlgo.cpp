// this algo used for find misssing and duplicate numbers in an array (array contains only 1->n natural numbers)

// multiple numbers are missing and multiple duplicate numbers are present in given array 

// O(N) -> in each swap we are making sure atleast one element is keeping place at its right pos
// in each swap either current i is going at right place of on current i, element is coming at right place 
// so in worst case for first element we can have n-1 swaps but all other elements are at their right place in those n-1 swaps only
// so only n-1 for first i and then n-1 loop contnies for all other i -> 2n-2 -> O(N)



// swap sort missing numbers
class Solution {
public:
    vector<int> missingNumber(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        while(i < n) {
            // suppose 4 is at first place so right place of 4 = (4-1)th index so swap with that element 
            // so swap current element with (nums[i]-1)th element 
            // in each swap either current i is going at right place or on current i element is coming at right place 
            if(nums[i] != nums[nums[i]-1])
                swap(nums[i],nums[nums[i]-1]);
            else 
                i++;
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(nums[i] != i+1) {
                ans.push_back(i+1);
            }
        }
        return ans;
    }
};


// swap sort duplicate numbers
class Solution {
public:
    vector<int> missingNumber(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        while(i < n) {
            if(nums[i] != nums[nums[i]-1])
                swap(nums[i],nums[nums[i]-1]);
            else 
                i++;
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(nums[i] != i+1) {
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};




