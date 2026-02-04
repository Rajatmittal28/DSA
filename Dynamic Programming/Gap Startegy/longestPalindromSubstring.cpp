// 5. Longest Palindromic Substring
// Given a string s, return the longest palindromic substring in s.
// Input: s = "babad" Output: "bab" Explanation: "aba" is also a valid answer.



class Solution {
public:
    string longestPalindrome(string str) {
        int n = str.length();
        int row,col;
        vector<vector<bool>> dp(n,vector<bool>(n));
        for(int g=0;g<n;g++) {
            for(int i=0,j=g;j<n;i++,j++) {
                if(g==0) dp[i][j]=true;
                else if(g==1) {
                    if(str[i]==str[j]) 
                        dp[i][j]=true;
                    else               
                        dp[i][j]=false;
                }
                else {
                    if(str[i]==str[j] && dp[i+1][j-1]) 
                        dp[i][j]=true;
                    else                                
                        dp[i][j]=false;
                }
                if(dp[i][j]) {
                    row = i;
                    col = j;
                } 
            }
        }
        int len = col - row + 1;
        return len;
    }
};

