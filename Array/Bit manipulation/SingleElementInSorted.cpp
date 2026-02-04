// Leetcode 540. Single Element in a Sorted Array
// You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.
// Return the single element that appears only once.
// Your solution must run in O(log n) time and O(1) space.


// bit manipulation - 
// do xor of all elements and will get that element 
// but it will take O(N)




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





//  https://leetcode.com/problems/single-element-in-a-sorted-array/discuss/628111/C%2B%2B-Solution-O(logn)-with-detailed-explanation
// binary search 
// tc - O(logN) sc - O(1)
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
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
