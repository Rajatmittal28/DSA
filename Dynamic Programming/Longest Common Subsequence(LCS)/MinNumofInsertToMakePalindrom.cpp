// find min number of insert new chars to make a string palindrom
// we did min number of delete chars to make a string palindrom (for palindrom we need all chars pair (bcoz palindrom is equal to its reverse))
// we deleted those chars bcoz they dont have pairs if we make those chars pairs then this string will become palindrom
// so we need same chars to make pairs (means same number of chars we need to delete to make a string palindrom)

//aebcbda we need to delete (d and e) if we insert same chars to make it palindrom then this will look like this - adebcbeda so we need just same number of chars

// ans = min number of deletion to make palindrom = min number of insertion to make palindrom
//same code same ans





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

int minNumInsertion(string x,int n)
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
    cout<<minNumInsertion(x,n);
}