// given box of 2xw boxes=(2x1) and one is L shape   ||     find how many ways to fill big box by small boxes
//                                                   ||__
//                                                   |___|

#include<bits/stdc++.h>
using namespace std;

int solve(int w)
{
    int dp[w+1];
    dp[0]=0;dp[1]=1;dp[2]=2;
    for(int i=3;i<w+1;i++)
        dp[i]=2*dp[i-1]+dp[i-3];      // this relation by some maths 
    return dp[w];
}

int main()
{
    int w;
    cin>>w;
    solve(w);
}