// check can we make two subsets of a given set(array) whose sum is equal 
// this is like subset sum problem bcoz we are checking is there any subset whose sum is equal to half of all array elements 's sum (so we just need to (target sum = sum of array elements/2) in subset sum problem )
// so like knapsack solution 


// memoization top down method 
class Solution {
public:
    bool solve(int ind,int sum,vector<int> &nums,int n,int targetSum,vector<vector<int>> &memo){
        if(sum == targetSum) return true;
        if(ind >= n || sum>targetSum) return false;
        if(memo[ind][sum] != -1) return memo[ind][sum];
        bool nonpick = solve(ind+1,sum,nums,n,targetSum,memo);
        bool pick = solve(ind+1,sum+nums[ind],nums,n,targetSum,memo);
        return memo[ind][sum] = nonpick || pick;   
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i=0;i<n;i++)
            sum += nums[i];
        if(sum%2!=0)
            return false;
        else {
           vector<vector<int>> memo(n+1,vector<int>(sum+1,-1));    
           return solve(0,0,nums,n,sum/2,memo);
        }
    }
};


// like knapsack method 
class Solution {
public:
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

    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i=0;i<n;i++)
            sum += nums[i];
        if(sum%2!=0)
            return false;
        else {
           vector<vector<int>> memo(n+1,vector<int>(sum+1,-1));    
           return solve(0,0,nums,n,sum/2,memo);
        }
    }
};


// dp bottom up method 

#include<bits/stdc++.h>
using namespace std;

bool solve(int n,int arr[],int sum)
{
    bool dp[n+1][sum+1];
    for(int i=0;i<n+1;i++){
        for(int j=0;j<sum+1;j++){
            if(i==0)
                dp[i][j]=false;
            if(j==0)
                dp[i][j]=true;
        }
    }
    for(int i=1;i<n+1;i++){
        for(int j=1;j<sum+1;j++){
            if(arr[i-1] <= j)
                dp[i][j] = dp[i-1][j-arr[i-1]] || dp[i-1][j];  
            else 
                dp[i][j] = dp[i-1][j];
        }
    }
    return dp[n][sum];
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int sum=0;
    for(int i=0;i<n;i++)
        sum+=arr[i];
    if(sum%2!=0)            //  if sum is odd then we can not divide a odd num in 2 equal parts so print no
        cout<<0<<endl;
    else
        cout<<solve(n,arr,sum/2);         // just change target sum by sum/2 in code of subset sum problem
}


