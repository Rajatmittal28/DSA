// longest common subsequence
//  recursive solution 

#include<bits/stdc++.h>
using namespace std;

int LCS(string x,string y,int n,int m)
{
    if(n==0 || m==0)
        return 0;
    if(x[n-1]==y[m-1])
        return 1+LCS(x,y,n-1,m-1);
    else 
        return max(LCS(x,y,n,m-1),LCS(x,y,n-1,m));
}

int main()
{
    string x,y;
    cin>>x>>y;
    int n = x.length();
    int m = y.length();
    cout<<LCS(x,y,n,m);
}

// abcdefghijklmnopqrstuvwxyz
// zyxwvutsrqponmlkjihgfedcba




// memoization (top down)

#include<bits/stdc++.h>
using namespace std;

int LCS(string &x,string &y,int n,int m,vector<vector<int>> &memo)
{
    if(n==0 || m==0)
        return 0;
    if(memo[n][m]!=-1)
        return memo[n][m];
    if(x[n-1]==y[m-1])
        return memo[n][m] = 1+LCS(x,y,n-1,m-1,memo);
    else 
        return memo[n][m] = max(LCS(x,y,n,m-1,memo),LCS(x,y,n-1,m,memo));
}

int main()
{
    string x,y;
    cin>>x>>y;
    int n = x.length();
    int m = y.length();
    vector<vector<int>> memo(n+1,vector<int>(m+1,-1));
    cout<<LCS(x,y,n,m,memo);
}



// dp (bottom up)

#include<bits/stdc++.h>
using namespace std;

int LCS(string x,string y,int n,int m)
{
    int dp[n+1][m+1];                     //n=i,m=j of recursion code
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

int main()
{
    string x,y;
    cin>>x>>y;
    int n = x.length();
    int m = y.length();
    cout<<LCS(x,y,n,m);
}