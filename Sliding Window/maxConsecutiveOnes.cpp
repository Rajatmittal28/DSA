// 1004. Max Consecutive Ones III
// Given a binary array nums and an integer k, return the maximum number of consecutive 1's in the array if you can flip at most k 0's.

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ans = 0;
        int j = -1;
        int n = nums.size();
        int count=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0) count++;
            while(count > k ){
                j++;
                if(nums[j]==0) count--;
            }
            int len = i-j;
            ans = max(ans,len);
        }
        return ans;
    }
};