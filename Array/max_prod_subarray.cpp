
// 152. Maximum Product Subarray
// Given an integer array nums, find a  subarray that has the largest product, and return the product.
// The test cases are generated so that the answer will fit in a 32-bit integer.

// Example 1:
// Input: nums = [2,3,-2,4] Output: 6
// Explanation: [2,3] has the largest product 6.

// Example 2:
// Input: nums = [-2,0,-1] Output: 0
// Explanation: The result cannot be 2, because [-2,-1] is not a subarray.



// 4 cases ->    
            //   all +ve,  
            //   even -ve,  
            //   odd -ve (in this case we have to remove one -ve),  
            //   0 is also there
//  if we have to remove 1 -ve for third case so again now even -ve after removing one -ve 
//  then ans is max of [0 to arr[i-1]], [arr[i+1] to n] means  max of (prefix,suffix)  
// and if there is 0 then start new array so make pre=1,suff=1

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        if(nums.size()==1) return nums[0];
        long long pre = 1;
        long long suff = 1;
        long long ans = 0;
        for(int i=0;i<n;i++){
            if(pre==0) pre=1;
            if(suff==0) suff=1
            pre=pre*nums[i];
            suff=suff*nums[n-i-1];
            ans = max(ans,max(pre,suff));
        }
        return ans;

    }
};