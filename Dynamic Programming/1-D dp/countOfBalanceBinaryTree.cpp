// given a height(h) find what is the number of possible balanced binary tree of height h


class Solution {
  public:
    long long int countBT(int h) { 
        long long int dp[h + 1] = {0};
        int mod = 1000000007;
        dp[0] = dp[1] = 1;
        for (int i = 2; i <= h; i++) {
            dp[i] = (dp[i - 1] * ((2 * dp[i - 2]) % mod + dp[i - 1])) % mod ;
        }
        return dp[h];
    }
};
