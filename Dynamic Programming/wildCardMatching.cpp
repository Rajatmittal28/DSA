// 44. Wildcard Matching
// Given an input string (s) and a pattern (p), implement wildcard pattern matching with support for '?' and '*' where:
// '?' Matches any single character. '*' Matches any sequence of characters (including the empty sequence).
// The matching should cover the entire input string (not partial).


class Solution {
public:
    bool solve(string &s,string &p,int i,int j,vector<vector<int>> &memo){
        if(i<0 && j<0) return true;
        if(j<0 && i>=0) return false;
        if(i<0 && j>=0) {
            for(int k=0;k<=j;k++)
                if(p[k] != '*') return false;
            return true;
        }
        if(memo[i][j] != -1) return memo[i][j];
        if(s[i] == p[j] || p[j] == '?') 
            return memo[i][j] = solve(s,p,i-1,j-1,memo);
        if(p[j] == '*') 
            return memo[i][j] = solve(s,p,i,j-1,memo) || solve(s,p,i-1,j,memo);
        return memo[i][j] = false;
    }
    bool isMatch(string s, string p) {
        int len1 = s.length();
        int len2 = p.length();
        vector<vector<int>> memo(len1,vector<int>(len2,-1));
        return solve(s,p,len1-1,len2-1,memo);
    }
};

// memo to dp 
class Solution {
public:
    bool isMatch(string str, string pattern) {
        int n=str.size();
        int m=pattern.size();
        bool dp[n+1][m+1];
        for(int i=0;i<n+1;i++){
            for(int j=0;j<m+1;j++){
                dp[i][j]=false;
            }
        }
        dp[0][0]=true;        
        for(int i=1;i<=m;i++){
           if(pattern[i-1]=='*') 
                dp[0][i]=dp[0][i-1];
        }
        for(int i=1;i<n+1;i++){
            for(int j=1;j<m+1;j++){
                if(str[i-1]==pattern[j-1] || pattern[j-1]=='?') 
                    dp[i][j]=dp[i-1][j-1];
                else if(pattern[j-1]=='*') 
                    dp[i][j]=dp[i-1][j] || dp[i][j-1];
            }
        }
        return dp[n][m];
    }
};
