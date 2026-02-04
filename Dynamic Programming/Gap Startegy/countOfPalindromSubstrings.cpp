// 647. Palindromic Substrings
// Given a string s, return the number of palindromic substrings in it.
// Input: s = "aaa" Output: 6 Explanation: Six palindromic strings: "a", "a", "a", "aa", "aa", "aaa".



class Solution {
public:
   int countSubstrings(string s) {
       int n = s.length();
       vector<vector<bool>> dp(n+1,vector<bool>(n+1,false));
       int count = 0;
        for(int gap=0;gap<n;gap++) {
            for(int i=0,j=gap;j<n;i++,j++) {
               if(gap == 0) {
                   dp[i][j] = true;
               }
               else if(gap == 1) {
                   if(s[i] == s[j]) {
                       dp[i][j] = true;
                   }
                   else {
                       dp[i][j] = false;
                   }
               }
               else {
                   if(s[i] == s[j] && dp[i+1][j-1]==true) {
                       dp[i][j] = true;
                   }
                   else {
                       dp[i][j] = false;
                   }
               }        
               if(dp[i][j]) count++;
            }
        }
       return count;
   }
};