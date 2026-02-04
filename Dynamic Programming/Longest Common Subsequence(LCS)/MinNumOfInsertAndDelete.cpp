// find minimum number of insertion and deletion to convert a string x into string y
// we need to delete those char from x which are not common(means lcs) so number of deletion  = length of x - lca(x,y)
// we need to insert those char in y which are not common (lcs) so number of insertion = length of y - lcs(x,y)
// so ans = insertion + deletion = length of x - lcs(x,y) + length of y - lcs(x,y) => length of x + length of y - 2 * lcs(x,y)
// we can also print insertion num and deletion num if ask in question here ask total so we add both nums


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

int minNumInsertAndDelete(string x,string y,int n,int m)
{
    int lcs = LCS(x,y,n,m);
    int ans = n+m-2*lcs;
    return ans;
}

int main()
{
    string x,y;
    cin>>x>>y;
    int n = x.length();
    int m = y.length();
    cout<<minNumInsertAndDelete(x,y,n,m);
}