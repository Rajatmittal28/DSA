// in all those ways (we found in coin change problem 1) find in which combination we used minimum number of coins and print that minimum number
// here we need to change our meaning in dp (now dp store the minimum number of coins as our answer so change intialization part and find min instead of max in unbounded knapsack code )

// coin change problem leetcode 
// memoization 
class Solution {
public:
    int solve(vector<int> &coins,int amount, int ind,vector<vector<int>> &memo){

        if(amount == 0) return 0;
        if(amount < 0 || ind < 0) return INT_MAX-1;
        if(memo[ind][amount] != INT_MAX) return memo[ind][amount];
        int pick = 1 + solve(coins,amount-coins[ind],ind,memo);
        int nonpick = 0 + solve(coins,amount,ind-1,memo);   
        return memo[ind][amount] = min(pick,nonpick);
    }
    
    int coinChange(vector<int>& coins, int amount) {
        int ind = coins.size()-1;
        vector<vector<int>> memo(ind+1,vector<int>(amount+1,INT_MAX));
        int ans = solve(coins,amount,ind,memo);
        if(ans == INT_MAX-1) ans = -1;
        return ans;
    }
};

// like knapsack method
class Solution {
public:
    int solve(vector<int> &coins,int amount, int ind,vector<vector<int>> &memo){

        if(amount == 0) return 0;
        // if we have no coins then we need infinite coins to make amount
        if(ind < 0 ) return INT_MAX-1;
        if(memo[ind][amount] != INT_MAX) return memo[ind][amount];
        if(coins[ind]<=amount) {
            int pick = 1 + solve(coins,amount-coins[ind],ind,memo);
            int nonpick = 0 + solve(coins,amount,ind-1,memo);  
            return  memo[ind][amount] = min(pick,nonpick);
        }
        else  {
            return  memo[ind][amount]  =  solve(coins,amount,ind-1,memo);
        }
    }
    
    int coinChange(vector<int>& coins, int amount) {
        int ind = coins.size()-1;
        vector<vector<int>> memo(ind+1,vector<int>(amount+1,INT_MAX));
        int ans = solve(coins,amount,ind,memo);
        if(ans == INT_MAX-1) ans = -1;
        return ans;
    }
};







// tabulation
class Solution {
public:
    int solve(vector<int> &coins,int n,int sum) {
        long long int dp[n+1][sum+1];
        for(int i=0;i<n+1;i++){
            for(int j=0;j<sum+1;j++){
                if(j==0) dp[i][j]=0;   
                if(i==0) dp[i][j]=INT_MAX; 
            }
        }
        for(int i=1;i<n+1;i++){
            for(int j=1;j<sum+1;j++){
                if(coins[i-1] <= j)
                    dp[i][j] = min(1+dp[i][j-coins[i-1]],dp[i-1][j]);  
                else 
                    dp[i][j]=dp[i-1][j];
            }
        }
        return dp[n][sum];
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        int ans = solve(coins,n,amount);
        if(ans==INT_MAX) return -1;
        return ans;
    }
};



// optimized in this we filled second row(i=1) ourself
int solve(int coin[],int n,int sum)
{
    int dp[n+1][sum+1];
    // intialization
    for(int i=0;i<n+1;i++){
        for(int j=0;j<sum+1;j++){
            if(j==0)
                dp[i][j]=0;      
            if(i==0)
                dp[i][j]=INT_MAX-1;      
        }
    }
    // 2nd row intialization i=1
    for(int j=1;j<sum+1;j++){
        if(j%coin[0]==0)
            dp[1][j]=j/coin[0];
        else        
            dp[1][j]=INT_MAX-1;
    }
    // rest matrix fill
    for(int i=2;i<n+1;i++){
        for(int j=1;j<sum+1;j++){
            if(coin[i-1] <= j)
                dp[i][j] = min(1+dp[i][j-coin[i-1]],dp[i-1][j]);
            else 
                dp[i][j]=dp[i-1][j];
        }
    }
    return dp[n][sum];
}
int coinChange(int coins[], int amount) {
    int n=coins.size();
    int ans = solve(coins,n,amount);
    if(ans==INT_MAX) return -1;
    return ans;
}



