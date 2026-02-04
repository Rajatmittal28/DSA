// count how many subsets are there in a given set whose sum is equal to given target sum 
// this is also like knapsack (just some minor changes for recursion and memoization and dp)
// here recursion and memoization code by different method and dp code is same like knapsack


// memoization like knapsack method 
#include<bits/stdc++.h>
using namespace std;

int solve(int ind,int target,int arr[],vector<vector<int>> &memo){
    
    if(target == 0) return 1;
    if(ind == 0) return arr[0] == target;
    // we can do this also 
    // if(ind < 0) return false;
    if(memo[ind][target] != -1) return memo[ind][target];

    int notpick = solve(ind-1,target,arr,memo);
    int pick = 0;
    if(arr[ind] <= target) {
        pick = solve(ind-1,target-arr[ind],arr,memo);
    }

    return memo[ind][target] = pick + notpick;
}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i : arr)
        cin>>i;
    int target;
    cin>>target;
    vector<vector<int>> memo(n+1,vector<int>(target+1,-1));
    cout << solve(n-1,target,arr,memo);
}




// dp (top down)
// like knapsack just small change first return type make it int here and where we were finding max change it with (+) bcoz here we want answer from both choices

#include<bits/stdc++.h>
using namespace std;

int solve(int n,int arr[],int sum)
{
    vector<vector<int>> dp(n,vector<int>(sum+1,0));       
    for(int i=0;i<n;i++){
        dp[i][0] = 1;
    }
    if(arr[0]<=sum) dp[0][arr[0]] = 1;
    for(int ind=1;ind<n;ind++){
        for(int target=0;target<=sum;target++){

            int notpick = dp[ind-1][target];
            int pick = false;
            if(arr[ind] <= target) {
                pick = dp[ind-1][target-arr[ind]];
            }
            dp[ind][target] = pick || notpick;
        }
    }
    return dp[n-1][sum];
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int sum;
    cin>>sum;

    cout<<solve(n,arr,sum);
}



// gfg  
int perfectSum(int arr[], int n, int sum)
{
    
    long long m=1e9+7;
    int dp[n+1][sum+1];
    
    for(int i=0; i<n+1; i++){
        for(int j=0; j<sum+1; j++){
            if(i==0)dp[i][j]=0;
            if(j==0)dp[i][j]=1;
        }
    }
    for(int i=1; i<n+1; i++){
        for(int j=0; j<sum+1; j++){
            if(arr[i-1]<=j){
                dp[i][j]=dp[i-1][j-arr[i-1]]%m+dp[i-1][j]%m;
            }
            else{
                dp[i][j]=dp[i-1][j]%m;
            }
        }
        
    }
    return dp[n][sum]%m;
}