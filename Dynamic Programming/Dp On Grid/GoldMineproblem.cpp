// given a grid(elements representing gold) start from any element of first column you have to go at last column's any element you can move 
// (i,j+1) (i-1,j+1) (i+1,j+1) find max gold you can get


// recursion solution 

#include<bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>> &grid,int i,int j,int n,int m)
{
    if(j==m)         return 0;
    if(i<0 || i==n)  return 0;

    int ans1 = solve(grid,i,j+1,n,m);
    int ans2 = solve(grid,i-1,j+1,n,m);
    int ans3 = solve(grid,i+1,j+1,n,m);
    return grid[i][j]+max(ans1,max(ans2,ans3));
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> grid(n,vector<int>(m));
    for(auto &itr:grid)
        for(auto &i : itr)
            cin>>i;
    int j=0,ans=INT_MIN;
    for(int i=0;i<n;i++){
        int val = solve(grid,i,j,n,m);
        ans = max(ans,val);
    }
    cout<<ans;
}




// mmemoization (top down)


#include<bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>> &grid,int i,int j,int n,int m,vector<vector<int>> &memo)
{
    if(j==m)
        return 0;
    if(i<0 || i==n)
        return 0;
    if(memo[i][j]!=-1)
        return memo[i][j];
    int ans1 = solve(grid,i,j+1,n,m,memo);
    int ans2 = solve(grid,i-1,j+1,n,m,memo);
    int ans3 = solve(grid,i+1,j+1,n,m,memo);
    return memo[i][j] =  grid[i][j]+max(ans1,max(ans2,ans3));
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> grid(n,vector<int>(m));
    for(auto &itr:grid)
        for(auto &i : itr)
            cin>>i;
    int j=0,ans=INT_MIN;
    vector<vector<int>> memo(n,vector<int>(m,-1));
    for(int i=0;i<n;i++){
        int val = solve(grid,i,j,n,m,memo);
        ans = max(ans,val);
    }
    cout<<ans;
}




// dp (bottom up)

#include<bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>> &grid,int i,int j,int n,int m)
{
    int dp[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(j==m-1)
                dp[i][j] = grid[i][j];
        }
    }
    for(int j=m-2;j>=0;j--){
        for(int i=0;i<n;i++){
        if(i==0)
            dp[i][j] = grid[i][j] + max(dp[i][j+1],dp[i+1][j+1]);
        else if(i==n-1)
            dp[i][j] = grid[i][j] + max(dp[i-1][j+1],dp[i][j+1]);
        else 
            dp[i][j] = grid[i][j] + max(dp[i-1][j+1],max(dp[i][j+1],dp[i+1][j+1]));
        }
    }
    int ans = INT_MIN;
    for(int i=0;i<n;i++)
        ans = max(ans,dp[i][0]);
    return ans;
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> grid(n,vector<int>(m));
    for(auto &itr:grid)
        for(auto &i : itr)
            cin>>i;
    int j=0,i=0;
    cout<<solve(grid,i,j,n,m);
}