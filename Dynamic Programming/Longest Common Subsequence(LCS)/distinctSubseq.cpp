// 115. Distinct Subsequences
// Given two strings s and t, return the number of distinct subsequences of s which equals t.
// A string's subsequence is a new string formed from the original string by deleting some (can be none) of the characters without disturbing the remaining characters' relative positions. (i.e., "ACE" is a subsequence of "ABCDE" while "AEC" is not).


// memoization(top down)
class Solution {
public:
    
    int solve(string& s, string& t, vector<vector<int>>& memo, int idxS, int idxT, const int& n, const int& m) {
        if(idxT == m) return 1;
        if(idxS == n) return 0;
        if(memo[idxS][idxT] != -1) return memo[idxS][idxT];

        if(s[idxS] == t[idxT])
            return memo[idxS][idxT] = solve(s, t, memo, idxS+1, idxT+1, n, m) + solve(s, t, memo, idxS+1, idxT, n, m);
        else 
            return memo[idxS][idxT] = solve(s, t, memo, idxS+1, idxT, n, m);
    }

    int numDistinct(string s, string t) {
        int n = s.size();
        int m = t.size();
        vector<vector<int>> memo(n+1, vector<int>(m+1, -1));
	    return solve(s, t, memo, 0, 0, n, m);
    }
};
 
// dp (bottum up)
class Solution {
public:
    int numDistinct(string s, string t) {
        int n = s.size();
        int m = t.size();
        
        vector<vector<double>> dp(n+1,vector<double>(m+1,0));
        for(int i=0;i<=n;i++) dp[i][0] = 1;
        for(int j=1;j<=m;j++) dp[0][j] = 0;
    
        for(int i=1;i<=n;i++) {
            for(int j=1;j<=m;j++) {
                if(s[i-1] == t[j-1]) {
                    dp[i][j] = dp[i-1][j-1]+ dp[i-1][j];
                }
                else {
                    dp[i][j] = dp[i-1][j];
                }
            }
        }
        return (int)dp[n][m];
    }
};