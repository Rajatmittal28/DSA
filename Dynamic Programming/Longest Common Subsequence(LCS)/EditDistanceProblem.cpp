// given two strings convert first into second using three operations on chars of first string(replace any char of first string with any char,delete any char of first string,insert any char in first string)
// find minimum number of opertions to convert first string into second string 



// recursive solution

#include<bits/stdc++.h>
using namespace std;

int solve(string str1,string str2,int n,int m)
{
    if(n==0)
        return m;
    if(m==0)
        return n;
    if(str1[n-1]==str2[m-1])
        return solve(str1,str2,n-1,m-1);
    else 
        return 1+min(solve(str1,str2,n-1,m-1),min(solve(str1,str2,n,m-1),solve(str1,str2,n-1,m)));       // min(replace,min(insert,delete))
}

int main()
{
    string str1,str2;
    cin>>str1>>str2;
    int n=str1.length();
    int m=str2.length();
    cout<<solve(str1,str2,n,m);
}










// memoization (top down)


#include<bits/stdc++.h>
using namespace std;

int solve(string str1,string str2,int n,int m,vector<vector<int>> &memo)
{
    if(n==0) return m;
    if(m==0) return n;
    if(memo[n][m]!=-1)  return memo[n][m];
    if(str1[n-1]==str2[m-1])
        return memo[n][m] = solve(str1,str2,n-1,m-1,memo);
    // min(replace,min(insert,delete))
        else 
        return memo[n][m] = 1+min(solve(str1,str2,n-1,m-1,memo),min(solve(str1,str2,n,m-1,memo),solve(str1,str2,n-1,m,memo)));       
}

int main()
{
    string str1,str2;
    cin>>str1>>str2;
    int n=str1.length();
    int m=str2.length();
    vector<vector<int>> memo(n+1,vector<int>(m+1,-1));
    cout<<solve(str1,str2,n,m,memo);
}





// dp (bottom up)

#include<bits/stdc++.h>
using namespace std;

int solve(string str1,string str2,int n,int m)
{
    int dp[n+1][m+1];
    for(int i=0;i<n+1;i++){
        for(int j=0;j<m+1;j++){
            if(i==0)
                dp[i][j]=j;
            if(j==0)
                dp[i][j]=i;
        }
    }

    for(int i=1;i<n+1;i++){
        for(int j=1;j<m+1;j++){
            if(str1[i-1]==str2[j-1])
                dp[i][j]=dp[i-1][j-1];
            else 
                dp[i][j]=1+min(dp[i-1][j-1],min(dp[i][j-1],dp[i-1][j]));
        }
    }
    return dp[n][m];
}

int main()
{
    string str1,str2;
    cin>>str1>>str2;
    int n=str1.length();
    int m=str2.length();
    cout<<solve(str1,str2,n,m);
}