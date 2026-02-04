// given a box of 2xW(height=2,width=w)  and we have 2 kind of boxes (1x2) (2x1) find how many ways are there we can fill that big box by these small boxes




#include<bits/stdc++.h>
using namespace std;

int solve(int w)
{
    if(w<=0)
        return 0;
    if(w==1)
        return 1;
    else
        return solve(w-2)+solve(w-1);
}

int main()
{
    int w;
    cin>>w;
    cout<<solve(w);
}










// this recursive solution is same like fibonacci 
// so dp is same fibonacci code
#include<bits/stdc++.h>
using namespace std;

int solve(int w)
{
    int dp[w+1];
    dp[0]=0;dp[1]=1;
    for(int i=2;i<w+1;i++)
        dp[i]=dp[i-1]+dp[i-2];
    return dp[w];
}

int main()
{
    int w;
    cin>>w;
    cout<<solve(w);
}


// if given box mxn and small box mx1  then f(n)=f(n-1)+f(n-m);
// dp[0]=0,dp[1]=1;
// for(int i=2;i<n+1;i++)
// if(i-m>0)
//     dp[i]=dp[i-1]+dp[n-m];
// else    
//     dp[i]=dp[i-1];