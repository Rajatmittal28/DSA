
// dp solution 

#include<bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>> &grid,int n,int m) {
    int dp[n][m];
    dp[n-1][m-1] = grid[n-1][m-1];       // last element 

    // last row fill in dp array
    for(int i=m-2;i>=0;i--){
        dp[n-1][i] = grid[n-1][i]+dp[n-1][i+1];
    }   
    //last col fill in dp array
    for(int i=n-2;i>=0;i--){
        dp[i][m-1] = grid[i][m-1]+dp[i][m-1];
    }
    //filling rest of dp array
    for(int i=n-2;i>=0;i--){
        for(int j=m-2;j>=0;j--){
            dp[i][j] = grid[i][j]+min(dp[i+1][j],min(dp[i][j+1],dp[i+1][j+1]));
        }
    }
    return dp[0][0];
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> grid(n,vector<int>(m));
    for(int i=0;i<n;i++){
        vector<int> temp(m);
        for(int j=0;j<m;j++){
            int x;cin>>x;
            temp[j]=x;
        }
        grid[i]=temp;
    }
    cout<<solve(grid,n,m);
}



