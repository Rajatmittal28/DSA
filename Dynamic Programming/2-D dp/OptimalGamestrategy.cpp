//logic = choose best assume worst

//memoization
#include<bits/stdc++.h>
using namespace std;

int solve(int arr[],int n,vector<vector<int>> &memo,int i,int j)
{
    if(i>j)
        return 0;
    if(memo[i][j]!=-1)
        return memo[i][j];
    
    int val1 = arr[i]+min(solve(arr,n,memo,i+1,j-1),solve(arr,n,memo,i+2,j));//worst
    int val2 = arr[j]+min(solve(arr,n,memo,i+1,j-1),solve(arr,n,memo,i,j-2));
    return memo[i][j] = max(val1,val2);//best
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int i=0,j=n-1;
    vector<vector<int>> memo(n,vector<int>(n,-1));
    cout<<solve(arr,n,memo,i,j);
}



//logic = choose best assume worst

#include<bits/stdc++.h>
using namespace std;

int solve(int arr[],int n)
{
    int dp[n][n];
    //gap strategy
    for(int g=0;g<n;g++){
        for(int i=0,j=g;j<n;i++,j++){
            if(g==0)                     //if gap=0 means diagonal
                dp[i][j]=arr[i];
            else if(g==1)         // if g=1 (2 elements choose max)
                dp[i][j]=max(arr[i],arr[j]);
            else {
                int val1 = arr[i]+min(dp[i-2][j],dp[i+1][j-1]);  //assume worst
                int val2 = arr[j]+min(dp[i+1][j-1],dp[i][j-2]);  //assume worst
                dp[i][j] = max(val1,val2);                      // choose best
            }
        }
    }
    return dp[0][n-1];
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