// given a array and a diff value  
// s1 and s2 are subsets so sum(s1 elemets) - sum(s2 elements) = diff   (s1,s2 = count 1) find how many such pairs are present in given set
// s1-s2=d,s1+s2=sum  => s1=d+f/2 so now problem is just find how many subsets are there which elements sum is d+f/2 
// this is similiar like count of subset sum problem (that is like knapsack)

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
        for(int j=1;j<sum+1;j++){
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
    int diff;
    cin>>diff;
    int sum=0;
    for(int i=0;i<n;i++)
        sum+=arr[i];
    int s1 = (sum+diff)/2;
    cout<<solve(arr,n,s1);
}