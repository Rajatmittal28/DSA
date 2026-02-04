// given a array and a target sum check is there any subset present which sum is equal to target sum and print yes or no


// memoizaiton  like knapsack method 
#include<bits/stdc++.h>
using namespace std;

bool solve(int ind,int target,vector<int> &arr,vector<vector<int>> &memo){

    if(target == 0) return true;
    if(ind == 0) return arr[0] == target;
    // we can do this also 
    // if(ind < 0) return false;
    if(memo[ind][target] != -1) return memo[ind][target];

    bool notpick = solve(ind-1,target,arr,memo);
    bool pick = false;
    if(arr[ind] <= target) {
        pick = solve(ind-1,target-arr[ind],arr,memo);
    }

    return memo[ind][target] = pick || notpick;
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


// method 2 
bool solve(int ind,int sum,vector<int> &nums,int n,int targetSum,vector<vector<int>> &memo){
    if(sum == targetSum) return true;
    if(ind >= n || sum>targetSum) return false;
    if(memo[ind][sum] != -1) return memo[ind][sum];
    bool nonpick = solve(ind+1,sum,nums,n,targetSum,memo);
    bool pick = solve(ind+1,sum+nums[ind],nums,n,targetSum,memo);
    return memo[ind][sum] = nonpick || pick;   
}


// method 3
bool solve(int ind,int sum,vector<int> &nums,int n,int targetSum,vector<vector<int>> &memo){
    if(sum == targetSum) return true;
    if(ind >= n) return false;
    if(memo[ind][sum] != -1) return memo[ind][sum];
    if(nums[ind] <= targetSum) {
        bool nonpick = solve(ind+1,sum,nums,n,targetSum,memo);
        bool pick = solve(ind+1,sum+nums[ind],nums,n,targetSum,memo);
        return memo[ind][sum] = nonpick || pick;   
    }
    else {
        return memo[ind][sum] = solve(ind+1,sum,nums,n,targetSum,memo);
    }
}






// same like knapsack (if only 1 array given then consider this like wt array ignore val array)

#include<bits/stdc++.h>
using namespace std;

bool solve(int n,int arr[],int sum)
{
    vector<vector<bool>> dp(n,vector<bool>(sum+1,false));       
    for(int i=0;i<n;i++){
        dp[i][0] = true;
    }
    if(arr[0]<=sum) dp[0][arr[0]] = 1;
    for(int ind=1;ind<n;ind++){
        for(int target=1;target<=sum;target++){

            bool notpick = dp[ind-1][target];
            bool pick = false;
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


