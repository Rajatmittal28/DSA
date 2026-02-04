// 309. Best Time to Buy and Sell Stock with Cooldown
// You are given an array prices where prices[i] is the price of a given stock on the ith day.
// Find the maximum profit you can achieve. You may complete as many transactions as you like (i.e., buy one and sell one share of the stock multiple times) with the following restrictions:
// After you sell your stock, you cannot buy stock on the next day (i.e., cooldown one day).
// Note: You may not engage in multiple transactions simultaneously (i.e., you must sell the stock before you buy again).


// same question infinite transection here can not buy on next dat after sell day
// so just pass index+2 when sell possiblity happening
class Solution {
public:
    int solve(int ind,int buy,vector<int> &price,int n,vector<vector<int>> &memo) {
        if(ind >= n) return 0;
        if(memo[ind][buy] != -1) return memo[ind][buy];
        int profit = INT_MIN;
        // if buy possible 2 condition buy or not if buy then profit -ve not buy then 0
        if(buy){
            profit = max(-price[ind]+solve(ind+1,0,price,n,memo) , 0+solve(ind+1,1,price,n,memo));
        }
        // if sell possible 2 condition sell or not if sell then profit +ve else 0
        else {
            profit = max(price[ind]+solve(ind+2,1,price,n,memo) , 0+solve(ind+1,0,price,n,memo));
        }
        return memo[ind][buy] = profit;
    }

    int maxProfit(vector<int>& price) {
        int ind = 0;
        int buy = 1;
        int n = price.size();
        vector<vector<int>> memo(n+1,vector<int>(2,-1));
        return solve(ind,buy,price,n,memo);
    }
};