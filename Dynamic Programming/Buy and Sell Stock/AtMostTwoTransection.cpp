// we can do at most 2 transection 



// ist method by help of infinite transection code just one more paramenter for number of transection = 2
// memoization 
#include <bits/stdc++.h>
using namespace std;

int solve(int ind,int buy,int transection,int price[],int n,vector<vector<vector<int>>> &memo) {
    if(ind == n) return 0;
    if(transection == 0) return 0;
    if(memo[ind][buy][transection] != -1) return memo[ind][buy][transection];
    int profit = INT_MIN;
    // if buy possible 2 condition buy or not if buy then profit -ve not buy then 0
    if(buy){
        profit = max(-price[ind]+solve(ind+1,0,transection,price,n,memo) , 0+solve(ind+1,1,transection,price,n,memo));
    }
    // if sell possible 2 condition sell or not if sell then profit +ve else 0
    else {
        profit = max(price[ind]+solve(ind+1,1,transection-1,price,n,memo) , 0+solve(ind+1,0,transection,price,n,memo));
    }
    return memo[ind][buy][transection] = profit;
}

int main()
{
    int n;
    cin>>n;
    int price[n];
    for(int i=0;i<n;i++)
        cin>>price[i];
    int ind = 0;
    int buy = 1;
    int transection = 2;
    vector<vector<vector<int>>> memo(n+1,vector<vector<int>>(2,vector<int>(3,-1)));
    int ans = solve(ind,buy,transection,price,n,memo);
    cout << ans << endl;
}



// second method by at most k transection code pass k=2
class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int t, i, j, temp, d = prices.size();
        if(d == 0 || k == 0) return 0;
        if(k> d/2){
            int maxProfit = 0;
            for(int i=0;i<d-1;i++){
                if(prices[i+1] - prices[i] > 0)
                    maxProfit += prices[i+1] - prices[i];
            }
            return maxProfit;
        }
        vector<vector<int>> dp(k+1, vector<int>(d,0));
        for(i=1;i<=k;i++){
            int maxTemp = -prices[0]; 
            for(j=1;j<d;j++){
                dp[i][j] = max(dp[i][j-1], maxTemp + prices[j]);
                maxTemp = max(maxTemp, dp[i-1][j-1] - prices[j]);
            }
        }
        return dp[k][d-1];
    }
    int maxProfit(vector<int>& prices) {
        return maxProfit(2,prices);
    }
};




// third method
// states0=buy1,states1=sell1,states2=buy2,states3=sell2
// buy=-ve price,sell=+ve price

int maxProfit(vector<int>& prices) {
    int states[4] = {INT_MIN, 0, INT_MIN, 0};  
    for(int i=0;i<prices.size();i++){
        states[3] = max(states[3], states[2] + prices[i]);  // not do any transection then same as old s3 states, if sell then old s2 states+prices(+ve bcoz we consider sell as +ve)    choose max of these two options
        states[2] = max(states[2], states[1] - prices[i]);  // not do any transection or buy 
        states[1] = max(states[1], states[0] + prices[i]);  // not do any transection or sell
        states[0] = max(states[0], -prices[i]);             // not do any transection or buy
    }
    return max(states[1], states[3]);
}    
