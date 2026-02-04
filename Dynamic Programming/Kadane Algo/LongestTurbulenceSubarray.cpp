// find max size of turbulence subarray  (turbulencce subarray means if second element is grater then ist than third must be less then second , fourth must be grater then third) (means one small one big that kind of array)


#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for (int  i = 0; i < n; i++)
        cin>>arr[i];
    
    int dp[n][2];
    dp[0][0]=dp[0][1]=1;
    for(int i=1;i<n;i++) {
        if(arr[i]==arr[i-1]){
            dp[i][0]=1;
            dp[i][1]=1;
        }
        else if(arr[i]>arr[i-1]){
            dp[i][0]=dp[i-1][1]+1;
            dp[i][1]=1;
        }
        else {
            dp[i][0]=1;
            dp[i][1]=dp[i-1][0]+1;
        }
    }
    int ans=0;
    for(int i=0;i<n;i++){
        if(dp[i][0]>ans)
            ans=dp[i][0];
        if(dp[i][1]>ans)
            ans=dp[i][1];
    }
    cout<<ans;
}