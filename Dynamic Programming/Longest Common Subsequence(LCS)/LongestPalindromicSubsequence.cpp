// find lenght of longest palindromic subsequence (like lcs but here only given one string x) 
// for palindrom (string should be equal from both sides left and right) (so just reverse the given string now we have two string (like lcs))
// so now common part of these 2 strings will be palindrom defentely so our ans = lcs(x,reverse(x))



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
                dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
        }
    }
    return dp[n][m];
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