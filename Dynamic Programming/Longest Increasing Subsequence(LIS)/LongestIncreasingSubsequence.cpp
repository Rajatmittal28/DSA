// same like lcs (like in lps we only have one string then we make another by reverse of ist)
// here we have only array so for second one sort this (now we have two)
// ans = LCS(x,sort(x)) 
// optimized approach is binary search approach (last code)





// recursive solution   O(2^N)

#include<bits/stdc++.h>
using namespace std;

int solve(int prev,int curr,int arr[],int n)
{
    if(curr==n)
        return 0;
    int take=0;
    if(prev==-1 || arr[curr] > arr[prev]){
        take = 1 + solve(curr,curr+1,arr,n);
    }
    int nonTake = solve(prev,curr+1,arr,n);
    int op = max(take,nonTake);
    return op;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int prev=-1;
    cout<<solve(prev,0,arr,n);
}





// memoization (top down) (n^2) - Accepted
#include<bits/stdc++.h>
using namespace std;

int solve(int prev,int curr,int arr[],int n,vector<vector<int>> &memo)
{
    if(curr==n) return 0;
    if(memo[curr][prev+1] != -1) return memo[curr][prev+1];
    int take=0;
    if(prev==-1 || arr[curr] > arr[prev]){
        take = 1 + solve(curr,curr+1,arr,n,memo);
    }
    int nonTake = solve(prev,curr+1,arr,n,memo);
    int op = max(take,nonTake);
    memo[curr][prev+1]=op;
    return op;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int prev=-1;
    vector<vector<int>> memo(n,vector<int>(n+1,-1));
    cout<<solve(prev,0,arr,n,memo);
}





// dp (bottom up)
#include<bits/stdc++.h>
using namespace std;

int solve(int arr[],int n,vector<vector<int>> &dp){
    for(int i = n-1;i>=0;i--){
        for(int prev=i-1;prev>=-1;prev--){
            int take = 0;
            if(prev==-1 || arr[i] > arr[prev]){
                take = 1+dp[i+1][i+1];
            }
            int nonTake = dp[i+1][prev+1];

            dp[i][prev+1] = max(take,nonTake);
        }
    }
    return dp[0][0];
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    vector<vector<int>> dp(n+1,vector<int>(n+1,0));
    cout<<solve(arr,n,dp);
}






// dp (bottom up) - n^2
// in dp array at index i we are storing the length of LIS that ends on arr[i]
// accepted 
#include <bits/stdc++.h>
using namespace std;

int solve(int arr[],int n)
{
    int ans = 1;
    vector<int> dp(n,1);       
    for(int i=1;i<n;i++) {
        for(int j=0;j<i;j++) {
            if(arr[i] > arr[j] && 1+dp[j] > dp[i])
                dp[i] = 1 + dp[j]; //dp[i]=max(dp[i],1+dp[j]);-don't need to check 1+dp[j]>dp[i]
        }
        if(dp[i] > ans)
            ans = dp[i];
    }
    return ans;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    cout<<solve(arr,n);
}





// take u forward(solution)

// nlogn time solution 
// we made a new array lis push first element of array arr in it
// now run loop from index 1 and check arr[i] with last element of lis array lis[lis.size()-1] if arr[i] greather then then push it in lis array
// if arr[i] less then than find just next greater element from arr[i] in lis array and change it with arr[i]
// lis array is in increasing order(means sorted) so we can find next greater element by binary search in logn time or by predefined function lower bound same time complexity logn 
// so one loop is for n and inside it one more operation of logn time so total time complaxity = (nlogn)
// by this method we will not get the right subseq we will only get lenght of lis
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    
    vector<int> lis;
    lis.push_back(arr[0]);

    for(int i=1;i<n;i++){
        if(arr[i] > lis[lis.size()-1])
            lis.push_back(arr[i]);
        else {
            auto idx = lower_bound(lis.begin(),lis.end(),arr[i]) - lis.begin();
            lis[idx] = arr[i];
        }
    }
    cout<<lis.size()<<endl;
}







