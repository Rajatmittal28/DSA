// given an array and a integer k in every k size window we can replace all elements with maximum element of that window
// so we can make partition of k sizes windows and can replace elements 
// by this we will get some partitions find sum of all partitions 
// find max sum we can get 



// recursive 

#include <bits/stdc++.h>
using namespace std;

int solve(int ind,int n,int k,vector<int> &arr){

    if(i == n) return 0;

    int ans = INT_MIN;
    int mx = INT_MIN;
    int len = 0;

    for(int j=ind;j<min(n,ind+k);j++){
        len++;
        mx = max(mx,arr[j]);
        int sum = len*mx + solve(j+1,n,k,arr);
        ans = max(ans,sum);
    }
    return ans;
}

int maxSubarray(int n,int k,vector<int> &arr){
    return solve(0,n,k,arr);
}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i : arr)
        cin>>i;
    int k;
    cin>>k;
    cout << maxSubarray(n,k,arr);
}















// memoization (top down)

#include <bits/stdc++.h>
using namespace std;

int solve(int ind,int n,int k,vector<int> &arr,vector<int> &memo){

    if(ind >= n) return 0;
    if(memo[ind] != -1) return memo[ind];

    int ans = INT_MIN;
    int mx = INT_MIN;
    int len = 0;

    for(int j=ind;j<min(n,ind+k);j++){
        len++;
        mx = max(mx,arr[j]);
        int sum = len*mx + solve(j+1,n,k,arr,memo);
        ans = max(ans,sum);
    }
    return memo[ind] = ans;
}

int maxSubarray(int n,int k,vector<int> &arr){
    vector<int> memo(n,-1);
    return solve(0,n,k,arr,memo);
}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i : arr)
        cin>>i;
    int k;
    cin>>k;
    cout << maxSubarray(n,k,arr);
}










// dp (bottom up)



#include <bits/stdc++.h>
using namespace std;

int maxSubarray(int n,int k,vector<int> &arr){
    vector<int> dp(n+1,0);
    for(int ind=n-1;ind>=0;ind--){
        int ans = INT_MIN;
        int mx = INT_MIN;
        int len = 0;

        for(int j=ind;j<min(n,ind+k);j++){
            len++;
            mx = max(mx,arr[j]);
            int sum = len*mx + dp[j+1];
            ans = max(ans,sum);
        }
        dp[ind] = ans;
    }
    return dp[0];
}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i : arr)
        cin>>i;
    int k;
    cin>>k;
    cout << maxSubarray(n,k,arr);
}