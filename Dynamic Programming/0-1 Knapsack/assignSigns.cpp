// assign (+ or -) to all array elements and check is there any combinatin in which new array's elements's sum equal to given target sum if yes then print true and false


class Solution {
public:
    bool solve(vector<int> &nums,int n,int sum,int currsum, map<pair<int, int>, int> &memo) {
        if(n<0)   return currsum==sum;
        if (memo.count({n, currsum})) return memo[{n, currsum}];
        int ans1 = solve(nums,n-1,sum,currsum+nums[n],memo);
        int ans2 = solve(nums,n-1,sum,currsum-nums[n],memo);
        return memo[{n,currsum}] =  ans1||ans2;

    }
    int findTargetSumWays(vector<int>& nums, int S) {
        int n = nums.size();
        map<pair<int, int>, int> memo;
        int targetSum = S;
        return solve(nums,n-1,0,targetSum,memo);
    }
};


// different question solved here 
// memoization for count ways by which we can assign + and - to all elements so just did + instead of || 
class Solution {
public:
    int solve(vector<int> &nums,int n,int sum,int currsum, map<pair<int, int>, int> &memo) {

        if(n<0)   return currsum==sum;
        if (memo.count({n, currsum})) return memo[{n, currsum}];
        int ans1 = solve(nums,n-1,sum,currsum+nums[n],memo);
        int ans2 = solve(nums,n-1,sum,currsum-nums[n],memo);
        return memo[{n,currsum}] =  ans1+ans2;
    }
    int findTargetSumWays(vector<int>& nums, int S) {
        int n = nums.size();
        map<pair<int, int>, int> memo;
        int targetSum = S;
        return solve(nums,n-1,0,targetSum,memo);
    }
};







// this problem is like (count of subset equal given diff) 
// bcoz we will assign some elements by + and some by -    put these elements in 2 different subsets now take -ve common from second subset
// now problem is looking like this (s1(subset 1 all +ve) - s2(subset 2 all -ve but took -ve common) = sum)  this is same like count od subset equal given diff here diff=given sum



#include<bits/stdc++.h>
using namespace std;

int solve(int arr[],int n,int sum)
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
        for(int j=1;j<sum+1;j++){        // we need to start j from 0 if this solution not accepted on any online platform
            if(arr[i-1]<=j)
                dp[i][j]=dp[i-1][j]+dp[i-1][j-arr[i-1]]; // ans by + instead of max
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
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int targetsum;
    cin>>targetsum;
    int sum=0;
    for(int i=0;i<n;i++)
        sum+=arr[i];
    int s1 = (sum+targetsum)/2;
    cout<<solve(arr,n,s1);
}
