// given a number break it some 2 or more integers(like 10 = 5+5,2+3+4) and select that combo in which multiply of those integers give max value
// find max multiply value

// so if val=10 , i can break 10 like this f(10) =  1*9 and 1*f(9) now select max from these two 

#include<bits/stdc++.h>
using namespace std;

int solve(int n)
{
    int dp[n+1];
    for(int i=0;i<n+1;i++)
        dp[i]=INT_MIN;
    dp[0]=1;dp[1]=1;
    for(int i=2;i<n+1;i++){
        for(int k=1;k<i;k++)
            dp[i] = max(dp[i],max(k*(i-k),k*dp[i-k]));
    }
    return dp[n];
}

int main()
{
    int n;
    cin>>n;
    cout<<solve(n);
}