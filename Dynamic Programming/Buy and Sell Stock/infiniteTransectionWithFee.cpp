// 714. Best Time to Buy and Sell Stock with Transaction Fee
// You are given an array prices where prices[i] is the price of a given stock on the ith day, and an integer fee representing a transaction fee.
// Find the maximum profit you can achieve. You may complete as many transactions as you like, but you need to pay the transaction fee for each transaction.
// Note: You may not engage in multiple transactions simultaneously (i.e., you must sell the stock before you buy again).

// same question infinite transection here we have to pay fee for every transection
// subtract fee value from our profit when we are doing a transection complete means on sell day subtract fee value from profit
class Solution
{
public:
    int solve(int ind, int buy, vector<int> &price, int n, int fee, vector<vector<int>> &memo)
    {
        if (ind >= n)
            return 0;
        if (memo[ind][buy] != -1)
            return memo[ind][buy];
        int profit = INT_MIN;
        // if buy possible 2 condition buy or not if buy then profit -ve not buy then 0
        if (buy)
        {
            profit = max(-price[ind] + solve(ind + 1, 0, price, n, fee, memo),
                                      0 + solve(ind + 1, 1, price, n, fee, memo));
        }
        // if sell possible 2 condition sell or not if sell then profit +ve else 0
        // but if we are selling means one transection complete then we have to pay fee so subttract that value from profit
        else
        {
            profit = max(price[ind] - fee + solve(ind + 1, 1, price, n, fee, memo),
                                         0 + solve(ind + 1, 0, price, n, fee, memo));
        }
        return memo[ind][buy] = profit;
    }

    int maxProfit(vector<int> &price, int fee)
    {
        int ind = 0;
        int buy = 1;
        int n = price.size();
        vector<vector<int>> memo(n + 1, vector<int>(2, -1));
        return solve(ind, buy, price, n, fee, memo);
    }
};