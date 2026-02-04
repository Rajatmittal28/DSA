// find length of longest common substring (something like lcs but here we can only take continuous part)
//  so whenever we find not matching char(breaks continuity) make there our ans length 0 and rest code is same like lcs
//  and for ans find max value in our matrix we can not return last value of matrix (bcoz we can get max common substring in mid also)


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
                dp[i][j]=0;                 // just make here 0 for substring(only continuous)
        }
    }
    // ans is maximum value of matrix 
    int ans = INT_MIN;
    for(int i=0;i<n+1;i++){
        for(int j=0;j<m+1;j++){
            ans = max(ans,dp[i][j]);
        }
    }
    return ans;
}

int main()
{
    string x,y;
    cin>>x>>y;
    int n = x.length();
    int m = y.length();
    cout<<LCS(x,y,n,m);
}