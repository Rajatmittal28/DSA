//recursive solution

#include<bits/stdc++.h>
using namespace std;

int knapsack(int n,int W,int val[],int wt[])
{
    if(n==0 || W==0)
        return 0;
    if(wt[n-1]<=W)
        return max(val[n-1]+knapsack(n-1,W-wt[n-1],val,wt),knapsack(n-1,W,val,wt));
    else if(wt[n-1]>W)
        return knapsack(n-1,W,val,wt);
}

int main()
{
    int n,W;
    cin>>n>>W;
    int val[n],wt[n];
    for(int i=0;i<n;i++)
        cin>>wt[i];
    for(int i=0;i<n;i++)
        cin>>val[i];
    cout<<knapsack(n,W,val,wt);
}










// memoization (top down)

#include<bits/stdc++.h>
using namespace std;

int knapsack(int n,int W,int val[],int wt[],vector<vector<int>> &memo)
{
    if(n==0 || W==0)   return 0;
    if(memo[n][W]!=-1) return memo[n][W];
    if(wt[n-1]<=W){
        memo[n][W] =  max(val[n-1]+knapsack(n-1,W-wt[n-1],val,wt,memo),knapsack(n-1,W,val,wt,memo));
        return memo[n][W];
    }
    else if(wt[n-1]>W){
        memo[n][W] = knapsack(n-1,W,val,wt,memo);
        return memo[n][W];
    }
}

int main()
{
    int n,W;
    cin>>n>>W;
    int val[n],wt[n];
    for(int i=0;i<n;i++)
        cin>>wt[i];
    for(int i=0;i<n;i++)
        cin>>val[i];
    vector<vector<int>> memo(n+1,vector<int>(W+1,-1)); 
    cout<<knapsack(n,W,val,wt,memo);
}



// method 2
class Solution {
  public:
    int knapsackUtil(vector<int>& wt, vector<int>& val, int ind, int W, vector<vector<int>>& dp) {
        // If ind == 0, we still may be able to take item 0
        // So base case should still evaluate whether to take or not take item 0
        if (ind == 0) {
            if (wt[0] <= W) return val[0];
            else return 0;
        }
        if(W == 0) return 0;
        if (dp[ind][W] != -1) return dp[ind][W];
    
        int taken = 0;
        if (wt[ind] <= W) {
            taken = val[ind] + knapsackUtil(wt, val, ind - 1, W - wt[ind], dp);
        }
    
        int notTaken = knapsackUtil(wt, val, ind - 1, W, dp);
    
        return dp[ind][W] = max(notTaken, taken);
    }

    int knapsack(int W, vector<int>& val, vector<int>& wt) {
        int n = val.size();
        vector<vector<int>> dp(n , vector<int>(W + 1, -1));
        return knapsackUtil(wt, val, n - 1, W, dp);
    }
};








// dp (bottom up)  (n=i,W=j)

#include<bits/stdc++.h>
using namespace std;

long long int  knapsack(int n,int W,int val[],int wt[])
{
    long long int dp[n+1][W+1];
    //intialization of dp array by base condition of recursive solution
    for(int i=0;i<n+1;i++){
        for(int j=0;j<W+1;j++){
            if(i==0 || j==0)
                dp[i][j]=0;
        }
    }
    // rest matrix fill
    for(int i=1;i<n+1;i++){
        for(int j=1;j<W+1;j++){
            if(wt[i-1] <= j)
                dp[i][j] = max(val[i-1]+dp[i-1][j-wt[i-1]],dp[i-1][j]);
            else
                dp[i][j] = dp[i-1][j]; 
        }
    }
    return dp[n][W];
}

int main()
{
    int n,W;
    cin>>n>>W;
    int val[n],wt[n];
    for(int i=0;i<n;i++)
        cin>>wt[i];
    for(int i=0;i<n;i++)
        cin>>val[i]; 
    cout<<knapsack(n,W,val,wt);
}