

// given a coin array and a target sum 
// find how many ways are there by using these coins we can get target sum (can use coins unlimited times)
// unbounded knapsack and something like count of subset sum problem (so just do some minor changes in count of subset sum code (call on i again (unbounded)) rest code is same)



// leetcode coin change 2 
class Solution {
public:
    int solve(int ind,int amount,vector<int> &coins,vector<vector<int>> &memo){        
        if(amount == 0) return 1;
        if(ind < 0 || amount < 0) return 0;
        if(memo[ind][amount] != -1) return memo[ind][amount];
        int pick = 0 + solve(ind,amount-coins[ind],coins,memo);
        int nonpick = 0 + solve(ind-1,amount,coins,memo);
        return memo[ind][amount] = pick+nonpick;
    }
    int change(int amount, vector<int>& coins) {   
        int n = coins.size();
        vector<vector<int>> memo(n+1,vector<int>(amount+1,-1));
        return solve(n-1,amount,coins,memo);
    }
};


// leetcode coin change 2 like knapsack method 
class Solution {
public:
    int solve(int ind,int amount,vector<int> &coins,vector<vector<int>> &memo){        
        if(amount == 0) return 1;
        if(ind < 0) return 0;
        if(memo[ind][amount] != -1) return memo[ind][amount];
        if(coins[ind] <= amount){
            int pick = 0 + solve(ind,amount-coins[ind],coins,memo);
            int nonpick = 0 + solve(ind-1,amount,coins,memo);
            return memo[ind][amount] = pick+nonpick;
        }
        else {
            return memo[ind][amount] = solve(ind-1,amount,coins,memo);
        }
    }
    int change(int amount, vector<int>& coins) {   
        int n = coins.size();
        vector<vector<int>> memo(n+1,vector<int>(amount+1,-1));
        return solve(n-1,amount,coins,memo);
    }
};


//dp (bottom up)

#include<bits/stdc++.h>
using namespace std;

int solve(int coin[],int n,int sum)
{
    int dp[n+1][sum+1];
    for(int i=0;i<n+1;i++){
        for(int j=0;j<sum+1;j++){
            if(i==0)
                dp[i][j]=0;
            if(j==0)
                dp[i][j]=1;
        }
    }
    for(int i=1;i<n+1;i++){
        for(int j=1;j<sum+1;j++){
            if(coin[i-1] <= j)
                dp[i][j] = dp[i-1][j] + dp[i][j-coin[i-1]];   // call on i bcoz of unbounded knapsack rest code is same like count of subset sum problem
            else 
                dp[i][j]=dp[i-1][j];
        }
    }
    return dp[n][sum];
}

int main()
{
    int n;
    cin>>n;
    int coin[n];
    for(int i=0;i<n;i++)
        cin>>coin[i];
    int sum;
    cin>>sum;
    cout<<solve(coin,n,sum);
}