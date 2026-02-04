// given n,k  divide n people in k teams find in how many ways we can do it

#include<bits/stdc++.h>
using namespace std;
int solve(int n,int k) {
    int dp[k+1][n+1];
    for(int i=0;i<k+1;i++){
        for(int j=0;j<n+1;j++){
            if(i==0||j==0)
                dp[i][j]=0;
        }
    }
    for(int i=1;i<k+1;i++){ //teams loop
        for(int j=1;j<n+1;j++){ //people loop
            if(j<i)         // if people<team can not divide
                dp[i][j]=0;
            else if(j==i)    // if people==team only 1 method (all people in diff team)
                dp[i][j]=1;
            else 
                dp[i][j]=dp[i-1][j-1]+dp[i][j-1]*i;
        }
    }
    return dp[k][n];
}
int main() {
    int n,k;
    cin>>n>>k;
    cout<<solve(n,k);
}