// 1027. Longest Arithmetic Subsequence
// Given an array nums of integers, return the length of the longest arithmetic subsequence in nums.
// Recall that a subsequence of an array nums is a list nums[i1], nums[i2], ..., nums[ik] with 0 <= i1 < i2 < ... < ik <= nums.length - 1, and that a sequence seq is arithmetic if seq[i+1] - seq[i] are all the same value (for 0 <= i < seq.length - 1).

 
class Solution {
public:
    int longestArithSeqLength(vector<int>& A) {
        if (A.size() == 2) return 2;
        int len = A.size();
        int maxLen = 1;
        vector<vector<int>> dp(A.size(), vector<int>(1001, 1));
        for (int i = 1; i < A.size(); i++) {
            for (int j = 0; j < i; j++) {
                int index = A[i] - A[j] + 500;
                dp[i][index] = max(dp[i][index], dp[j][index] + 1);
                maxLen = max(maxLen, dp[i][index]);
            }
        }
        return maxLen;
    }
};

