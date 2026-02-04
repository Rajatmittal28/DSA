// printing lc substring is same like print lcs (here we dont need else condition bcoz we fill 0 so just find poisition of max value element and then start from there and include element and move i-1,j-1 and decrese length by 1 do this till len>0(bcoz dp filling time we moved i+1,j+1))
// printing lp substring is same like printing lc substring (bcoz dp filling code of both problem is same in lp substring we just need second string so by reversing first we made that)


// gap theory 

class Solution {
public:
    string longestPalindrome(string str) {
        int n = str.length();
        int row,col;
        vector<vector<bool>> dp(n,vector<bool>(n));
        for(int g=0;g<n;g++){
            for(int i=0,j=g;j<n;i++,j++){
                if(g==0) dp[i][j]=true;
                else if(g==1){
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

                if(dp[i][j]){
                    row = i;
                    col = j;
                } 
            }
        }
        string ans = "";
        for(int i=row;i<=col;i++)
                ans += str[i];
        return ans;
        
    }
};
