// if value is 1 in grid then you can not go through this box 
// find number of ways to reach at bottom right(n-1,m-1) of grid from top left corner(0,0) can move in right or down direction only

#include<bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>> &grid,int n,int m)
{
    int dp[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1)
                dp[i][j]=0;
            else if(i==0 && j==0) //0,0
                dp[i][j] = !grid[i][j];  
            else if(i==0)
                dp[i][j]=dp[i][j-1];
            else if(j==0)
                dp[i][j]=dp[i-1][j];
            else
                dp[i][j]=dp[i-1][j]+dp[i][j-1];              
        }
    }

    return dp[n-1][m-1];
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> grid(n,vector<int>(m));
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>grid[i][j];
    
    cout<<solve(grid,n,m);
}