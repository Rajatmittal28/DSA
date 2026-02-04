// You are a professional robber planning to rob houses along a street. 
// Each house has a certain amount of money stashed. All houses at this place are arranged in a circle. 
// That means the first house is the neighbor of the last one. Meanwhile, adjacent houses have a security system connected, 
// and it will automatically contact the police if two adjacent houses were broken into on the same night.

class Solution {
public:

   int solve(vector<int> &nums, int ind, int end, vector<int> &dp) {
        if (ind > end) return 0;
        if (dp[ind] != -1) return dp[ind];

        int pick = nums[ind] + solve(nums, ind + 2, end, dp);
        int skip = solve(nums, ind + 1, end, dp);
        return dp[ind] = max(pick, skip);
    }

    int rob(vector<int>& nums) {
         int n = nums.size();
        if (n == 0) return 0;
        if (n == 1) return nums[0];

        // Case 1: Rob from index 0 to n-2
        vector<int> dp1(n, -1);
        int case1 = solve(nums, 0, n - 2, dp1);

        // Case 2: Rob from index 1 to n-1
        vector<int> dp2(n, -1);
        int case2 = solve(nums, 1, n - 1, dp2);

        return max(case1, case2);

    }
};