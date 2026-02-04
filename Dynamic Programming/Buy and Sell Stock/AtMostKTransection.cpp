// find max profit if we can do at most 
// k transection (first can not hold 2 stocks at a moment)



// ist method by help of infinite transection code just one more paramenter for number of transection = k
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
    int k;
    cin>>k;
    int ind = 0;
    int buy = 1;
    int transection = k;
    vector<vector<vector<int>>> memo(n+1,vector<vector<int>>(2,vector<int>(k+1,-1)));
    int ans = solve(ind,buy,transection,price,n,memo);
    cout << ans << endl;
}



//second  approach (TLE)
#include<bits/stdc++.h>
using namespace std;
int maxProfit1(int k, vector<int>& prices) {
    int t, i, j, temp, d = prices.size();
    if(d == 0 || k == 0) return 0;
    if(k>d/2){
        int maxProfit = 0;
        for(int i=0;i<d-1;i++){
            if(prices[i+1] - prices[i] > 0)
                maxProfit += prices[i+1] - prices[i];
        }
        return maxProfit;
    }
    vector<vector<int> > dp(k+1, vector<int>(d,0));
    for(i=1;i<=k;i++){
        for(j=1;j<d;j++){
            temp = dp[i][j-1];
            for(t=0;t<j;t++){
                temp  = (t == 0) ? max(temp,prices[j] - prices[t]): max(temp, dp[i-1][t-1] + prices[j] - prices[t]) ;
            }
            dp[i][j] = temp;
        }
    }
    return dp[k][d-1];
}
int main()
{
    int n;
    cin>>n;
    vector<int> prices(n);
    for(auto &i:prices)
        cin>>i;
    int k;
    cin>>k;
    cout<<maxProfit1(k,prices);
}


// third approch (ACCEPTED)
#include<bits/stdc++.h>
using namespace std;
int maxProfit2(int k, vector<int> &prices) {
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
int main()
{
    int n;
    cin>>n;
    vector<int> prices(n);
    for(auto &i:prices)
        cin>>i;
    int k;
    cin>>k;
    cout<<maxProfit2(k,prices);
}

