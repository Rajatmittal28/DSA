// given 2 string(a,b) merge these and genrate a final in which we can get both string's sequence so find minimum length of that final string
// final string is (a+b) but we need minimum length so we can erase common characters of both string from our final string (and common char means LCS so minimum length = (a+b-LCS(a,b)))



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

int shortestcommonseq(string x,string y,int n,int m)
{
    int lcs = LCS(x,y,n,m);
    int ans = n+m-lcs;
    return ans;
}

int main()
{
    string x,y;
    cin>>x>>y;
    int n = x.length();
    int m = y.length();
    cout<<shortestcommonseq(x,y,n,m);
}