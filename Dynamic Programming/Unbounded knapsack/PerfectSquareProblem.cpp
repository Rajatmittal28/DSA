// given a value we can make this value by adding only squares (like 1,4,9) find what is minimum number of squares we need to get that value (also we can use multiple occurance of any square any number of times)
// same like coin change problem (in that coin array given here we can think that max square value is (square of sqrt(given value)) so fill array till this by squares and same code)



// same code coin change problem(find minimum number of count of coins problem)
class Solution {
public:
    int coinChange(vector<int> &coins,int amount, int ind,vector<vector<int>> &memo){
        if(amount < 0) return INT_MAX-1;
        if(amount == 0) return 0;
        if(ind < 0) return INT_MAX-1;
        if(memo[ind][amount] != INT_MAX) return memo[ind][amount];
        int pick = 1 + coinChange(coins,amount-coins[ind],ind,memo);
        int nonpick = coinChange(coins,amount,ind-1,memo);   
        return memo[ind][amount] = min(pick,nonpick);
    }
    int numSquares(int n) {
        vector<int> coins;
        int range = sqrt(n);
        if(range * range == n) return 1;
        for(int i=1;i<=range;i++){
            coins.push_back(i*i);
        }
        int amount = n;
        int ind = coins.size()-1;
        vector<vector<int>> memo(ind+1,vector<int>(amount+1,INT_MAX));
        int ans = coinChange(coins,amount,ind,memo);
        if(ans == INT_MAX-1) ans = -1;
        return ans;
    }
};









#include<bits/stdc++.h>
using namespace std;

int solve(int square[],int n,int sum)
{
    int dp[n+1][sum+1];
    for(int i=0;i<n+1;i++){
        for(int j=0;j<sum+1;j++){
            if(j==0)
                dp[i][j]=0;        // if sum = 0 then how many square need only 0 squares need so fill by 0
            if(i==0)
                dp[i][j]=INT_MAX;   // if arr size=0 then how many square need to make sum 1,2,3... = infinite so fill by INT_MAX
        }
    }
    for(int i=1;i<n+1;i++){
        for(int j=1;j<sum+1;j++){
            if(square[i-1] <= j)
                dp[i][j] = min(1+dp[i][j-square[i-1]],dp[i-1][j]);   // call on i bcoz of unbounded knapsack rest code is same like count of subset sum problem
            else 
                dp[i][j]=dp[i-1][j];
        }
    }
    return dp[n][sum];
}

int main()
{
    int sum;
    cin>>sum;
    int n = sqrt(sum);
    int square[n];
    for(int i=0;i<n;i++)
        square[i] = (i+1)*(i+1);
    cout<<solve(square,n,sum);
}
