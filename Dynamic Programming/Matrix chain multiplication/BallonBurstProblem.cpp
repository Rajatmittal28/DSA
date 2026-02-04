// given array represent ballon burst prices if you burst ith ballon you will get money = a[i-1]*a[i]*a[i+1] you can burst any ballon first (if i-1 and i+1 do not exist then consider 1 instead of their value )
// so in all combos find what is max money you can get



// same like minCostToCutStick question - same index passed and in same manner values got added at start and end positions
// memo
class Solution {
public:
    int solve(vector<int> &nums, int i,int j,vector<vector<int>> &memo){
        if (i > j) return 0;
        if (memo[i][j] != -1) return memo[i][j];
        int maxi = INT_MIN;
        for (int k = i; k <= j; ++k) {
            // burst in reverse order bcoz after bursting left and right part are not indiviual subproblems they depened on each other
            // b1,b2,b3,b4,b5,b6  -> if b4 burst => [1,2,3],[5,6] - now for 3 we need 5 value also so not indiviual subproblems
            // bursting in reverse order so ans - nums[i-1] * nums[k] * nums[j+1]
            int cost = nums[i-1] * nums[k] * nums[j+1] + solve(nums,i, k - 1, memo)+  solve(nums,k + 1, j,  memo);
            maxi = max(maxi, cost);
        }
        return memo[i][j] = maxi;
    }    
    int maxCoins(vector<int>& nums) {
        nums.insert(nums.begin(),1);
        nums.push_back(1);
        int n=nums.size();
        vector<vector<int>> memo(n,vector<int>(n,-1));
        return solve(nums,1,n-2,memo);
    }
};


// dp
class Solution {
public:
    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        int dp[n][n];
        for(int gap =0; gap <n; gap++){
            for(int i =0 , j = gap; j<n; i++,j++){
                int max_ = INT_MIN;
                for(int k = i ; k<=j; k++) {
                    int left =  k == i ? 0 : dp[i][k-1];
                    int right = k == j ? 0 : dp[k+1][j];
                    int val = (i==0? 1: nums[i-1]) * nums[k] * (j==nums.size() -1? 1: nums[j+1]);
                    int total = left+ right + val;
                    if(total > max_) max_ = total;
                    
               }
               dp[i][j] = max_;   
            } 
        }
       return dp[0][n-1];
    }
};



//recursive

#include <bits/stdc++.h>
using namespace std;

int solve(int i,int j,vector<int> &arr){
    if(i > j) return 0;
    int ans = INT_MIN;
    for(int ind=i;ind<=j;ind++){
        int cost = arr[i-1]*arr[ind]*arr[j+1] + solve(i,ind-1,arr) + solve(ind+1,j,arr);
        ans = max(ans,cost);
    }
    return ans;
}

int maxMoney(int n,vector<int> &arr){
    
    arr.push_back(1);
    arr.insert(arr.begin(),1);
    return solve(1,n,arr);

}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i : arr)
        cin>>i;
    cout << maxMoney(n,arr);
}








// memoization (top down)

#include <bits/stdc++.h>
using namespace std;

int solve(int i,int j,vector<int> &arr,vector<vector<int>> &memo){
    if(i > j) return 0;
    if(memo[i][j] != -1) return memo[i][j];
    int ans = INT_MIN;
    for(int ind=i;ind<=j;ind++){
        int cost = arr[i-1]*arr[ind]*arr[j+1] + solve(i,ind-1,arr,memo) + solve(ind+1,j,arr,memo);
        ans = max(ans,cost);
    }
    return memo[i][j] = ans;
}

int maxMoney(int n,vector<int> &arr){
    
    arr.push_back(1);
    arr.insert(arr.begin(),1);
    vector<vector<int>> memo(n+1,vector<int>(n+1,-1));
    return solve(1,n,arr,memo);

}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i : arr)
        cin>>i;
    cout << maxMoney(n,arr);
}











// dp (bottom up)


#include <bits/stdc++.h>
using namespace std;

int maxMoney(int n,vector<int> &arr){
    
    arr.push_back(1);
    arr.insert(arr.begin(),1);
    vector<vector<int>> dp(n+2,vector<int>(n+2,0));


    for(int i=n-1;i>=1;i--){
        for(int j=1;j<=n;j++){
            if(i > j) continue;
            int ans = INT_MIN;
            for(int ind=i;ind<=j;ind++){
                int cost = arr[i-1]*arr[ind]*arr[j+1] + dp[i][ind-1] + dp[ind+1][j];
                ans = max(ans,cost);
            }
            dp[i][j] = ans;
        }
    }
    return dp[1][n];
}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i : arr)
        cin>>i;
    cout << maxMoney(n,arr);
}











// adtiya verma


// memoization 

// #include<bits/stdc++.h>
// using namespace std;

// int solve(vector<int> arr,int i,int j,vector<vector<int>> &memo)
// {
//     if(i>j)
//         return 0;
//     if(memo[i][j]!=-1)
//         return memo[i][j];
//     int ans=INT_MIN,tempans;
//     for(int k=i;k<=j;k++){
//         tempans = solve(arr,i,k-1,memo) + solve(arr,k+1,j,memo);
//         int l = (i-1>=0) ? arr[i-1] : 1;
//         int r = (j+1<arr.size()) ? arr[j+1] : 1;
//         tempans += l*r*arr[k];
//         ans = max(ans,tempans);
//     }
//     return memo[i][j]=ans;
// }

// int main()
// {
//     int n;
//     cin>>n;
//     vector<int> arr(n);
//     for(auto &i:arr)
//         cin>>i;
//     vector<vector<int>> memo(n + 1, vector<int>(n + 1, -1));
//     int i=0,j=n-1;
//     solve(arr,i,j,memo);
// }











// dp (bottom up)


// #include<bits/stdc++.h>
// using namespace std;

// int solve(vector<int> arr,int n)
// {
//     arr.insert(arr.begin(), 1); // if left most ballon burst then value is a[i]*a[i+1] no a[i-1] so add 1 for this  also can put condition like memoization
//     arr.push_back(1);            // if right most ballon burst ...........
//     vector<vector<int>> dp(arr.size(), vector<int>(arr.size(), 0));
//     for (int len = 1; len <= n; ++len)
//         for (int left = 1; left <= n - len + 1; ++left) {
//             int right = left + len - 1;
//             for (int k = left; k <= right; ++k)
//                 dp[left][right] = max(dp[left][right], dp[left][k-1] + dp[k+1][right] + arr[left-1]*arr[k]*arr[right+1]);
//         }
//     return dp[1][n];

// }

// int main()
// {
//     int n;
//     cin>>n;
//     vector<int> arr(n);
//     for(auto &i:arr)
//         cin>>i;
//     solve(arr,n);
// }