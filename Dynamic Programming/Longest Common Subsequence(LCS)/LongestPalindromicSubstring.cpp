// find length of longest palindromic substring (like longest common substring just need second string (so in case of palindrom we do reverse of given string for second string))(like lps) (from lcs to lc substring we just make uncounted part ans 0 (in else condition part) and for ans find max value rest code is same like lcs) (same here from lps to lp substring make that part 0 then find ans (max value in dp array) rest code is same like lps)
// for palindrom (string should be equal from both sides left and right) (so just reverse the given string now we have two string (like lcs))




// gap therory
int LPS(string str){ 
    int n = str.length();
    vector<vector<bool>> dp(n+1,vector<bool>(n+1));
    int len = 0;
    for(int g=0;g<n;g++){
        for(int i=0,j=g;j<n;i++,j++){
            if(g==0) dp[i][j]=true;
            else if(g==1){
                if(str[i]==str[j]) dp[i][j]=true;
                else               dp[i][j]=false;
            }
            else {
                if(str[i]==str[j] && dp[i+1][j-1]) 
                    dp[i][j]=true;
                else                                
                    dp[i][j]=false;
            }

            if(dp[i][j]) 
                len = g+1;
        }
    }
    return len;
}















// giving wrong ans for "aacabkdacaa"

#include<bits/stdc++.h>
using namespace std;

int LCS(string x,string y,int n,int m)
{
    int dp[n+1][m+1];                   
    for(int i=0;i<n+1;i++){
        for(int j=0;j<m+1;j++){
            if(i==0 || j==0)
                dp[i][j]=0;
        }
    }
    
    for(int i=1;i<n+1;i++){
        for(int j=1;j<m+1;j++){
            if(x[i-1]==y[j-1])
                dp[i][j]=1+dp[i-1][j-1];
            else 
                dp[i][j]=0;                // here make 0
        }
    }


    int ans = INT_MIN;
    for(int i=0;i<n+1;i++){
        for(int j=0;j<m+1;j++){
            ans = max(ans,dp[i][j]);
        }
    }
    return ans;
}

int LPS(string x,int n)
{
    string y = x;
    reverse(x.begin(),x.end());
    int m = n;                    // here m and n is same so can replace m by n in whole code
    int lps = LCS(x,y,n,m);
    return lps;
}

int main()
{
    string x;
    cin>>x;
    int n = x.length();
    cout<<LPS(x,n);
}