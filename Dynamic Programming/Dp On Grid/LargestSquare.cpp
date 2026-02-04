// find max size of square which is bulid by only 1's in given grid

// here box of dp present if we consider this box as top left corner of a square then what is max size of it
#include<bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>> &grid,int n,int m)
{
    int dp[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i==n-1 || j==m-1)
                dp[i][j]=1;
            if(grid[i][j]==0)
                dp[i][j]=0;              
        }
    }
    int ans = INT_MIN;
    for(int i=n-2;i>=0;i--){
        for(int j=m-2;j>=0;j--){
            dp[i][j] = 1+min(dp[i+1][j],min(dp[i][j+1],dp[i+1][j+1]));
            if(dp[i][j]>ans)    
                ans=dp[i][j];
        }
    }
    return ans;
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











// Initial Template for C++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++

class Solution{
public:
    int maxSquare(int n, int m, vector<vector<int>> mat){
        int dp[n][m];
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0||j==0)
                {
                    dp[i][j] = mat[i][j];
                }
                else if(mat[i][j]==0)
                {
                    dp[i][j]=0;
                }
                else
                {
                    dp[i][j] = min(min(dp[i-1][j],dp[i][j-1]),dp[i-1][j-1]) + 1;
                }
                if(dp[i][j]>ans)
                {
                    ans = dp[i][j];
                }             
            }
        }
        return ans;
    }
};

// { Driver Code Starts.

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin>>n>>m;
        vector<vector<int>> mat(n, vector<int>(m, 0));
        for(int i = 0;i < n*m;i++)
            cin>>mat[i/m][i%m];
        
        Solution ob;
        cout<<ob.maxSquare(n, m, mat)<<"\n";
    }
    return 0;
}  // } Driver Code Ends