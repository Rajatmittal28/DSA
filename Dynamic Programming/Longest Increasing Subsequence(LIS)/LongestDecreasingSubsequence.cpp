// in dp index i represent length of decresing subseq which starts from arr[i]

// if we reverse the array and then pass in LIS function actually it will return us LDS 
// also we can traverse from back in lis finding  loops for finding lds 

#include<bits/stdc++.h>
using namespace std;

int solve(int arr[],int n)
{
    vector<int> dp(n,1);       
    int best = INT_MIN;
    for(int i=n-1;i>=0;i--){
        for(int j=n-1;j>i;j--){
            if(arr[i] > arr[j]){
                dp[i] = max(dp[i],dp[j]+1)
            }
        }
        best = max(best,dp[i]);
    }
    return best;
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