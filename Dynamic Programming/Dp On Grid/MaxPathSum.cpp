// you can move from i,j to (i+1,j-1) , (i+1,j), (i+1,j+1)
// start from any column in first row and go till last row


#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int maximumPath(int n, vector<vector<int>> grid)
    {
        int dp[n][n];
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==n-1)
                    dp[i][j]=grid[i][j];
            }
        }
        
        for(int i=n-2;i>=0;i--){
            for(int j=0;j<n;j++){
                if(j==0)
                    dp[i][j] = max(dp[i+1][j],dp[i+1][j+1])+grid[i][j];
                else if(j==n-1)
                    dp[i][j] = max(dp[i+1][j],dp[i+1][j-1])+grid[i][j];
                else 
                    dp[i][j] = max(dp[i+1][j-1],max(dp[i+1][j],dp[i+1][j+1]))+grid[i][j];
            }
        }
        
        int best=INT_MIN;
        for(int j=0;j<n;j++)
            best = max(best,dp[0][j]);
            
        return best;
        
    }
};

int main(){
    int t;
    cin>>t;
    while(t--){
        int N;
        cin>>N;
        vector<vector<int>> Matrix(N, vector<int>(N, 0));
        for(int i = 0;i < N*N;i++)
            cin>>Matrix[(i/N)][i%N];
        
        Solution ob;
        cout<<ob.maximumPath(N, Matrix)<<"\n";
    }
    return 0;
}  