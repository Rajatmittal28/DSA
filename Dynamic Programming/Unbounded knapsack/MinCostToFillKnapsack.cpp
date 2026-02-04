// given cost of ith item (ith item's weight = i+1) and given a W we need to choose items so that we can make our total weight = W and find min cost to do this work

#include <bits/stdc++.h>
using namespace std;

class Solution{
	public:
    long long int  unboundedknapsack(int n,int W,int val[],int wt[])
    {
        long long int dp[n+1][W+1];
        for(int i=0;i<n+1;i++){
            for(int j=0;j<W+1;j++){
                if(i==0)
                    dp[i][j]=INT_MAX;
            
                if(j==0)
                    dp[i][j]=0;
            }
        }
        for(int i=1;i<n+1;i++){
            for(int j=1;j<W+1;j++){
                if(wt[i-1] <= j && val[i-1]!=-1) 
                    dp[i][j] = min(val[i-1]+dp[i][j-wt[i-1]],dp[i-1][j]);    // unbounded knapsack so call on i again
                else
                    dp[i][j] = dp[i-1][j]; 
            }
        }
        if(dp[n][W]==INT_MAX)
            return -1;
        else 
            return dp[n][W];
    }
	int minimumCost(int cost[], int n, int W) 
	{ 
        int weight[n];
        for(int i=0;i<n;i++)    
            weight[i]=i+1;
        return unboundedknapsack(n,W,cost,weight);
	} 
};


// { Driver Code Starts.
int main() 
{
   	int t;
    cin >> t;
    while (t--)
    {
        int n, w;
        cin >> n >> w;
        int a[n];
        for(int i = 0; i < n; i++)
        	cin >> a[i];
	    Solution ob;
	    cout << ob.minimumCost(a, n, w) << "\n";    
    }
    return 0;
}  