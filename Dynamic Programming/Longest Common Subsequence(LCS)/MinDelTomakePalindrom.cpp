// find min number of deletion to make a string palindrom (given string x make it palindrom find how much min number of chars we need to delete)
// we need to delete minimum char so we need to make largest palindrom by given string (we already did largest palindrom subsequence(LPS) )
//so we just need to delete those char which is not in LPS so ans=length of x-LPS of x => LPS of x = lcs(x,reverse(x))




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
    int m = n;                   
    int lps = LCS(x,y,n,m);
    return lps;
}

int minNumDeletion(string x,int n)
{
    int lps = LPS(x,n);
    int ans = n-lps;
    return ans;
}

int main()
{
    string x;
    cin>>x;
    int n = x.length();
    cout<<minNumDeletion(x,n);
}