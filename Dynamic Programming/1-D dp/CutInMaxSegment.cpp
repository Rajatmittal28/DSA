#include<bits/stdc++.h>
using namespace std;

int solve(int x,int y,int z,int n,vector<int> &memo)
{
    if(n==0)
        return 0;
    if(memo[n]!=-1)
        return memo[n];
    int ans1 = INT_MIN,ans2=INT_MIN,ans3=INT_MIN;
    if(n>=x) ans1 = 1+solve(x,y,z,n-x,memo);
    if(n>=y) ans2 = 1+solve(x,y,z,n-y,memo);
    if(n>=z) ans3 = 1+solve(x,y,z,n-z,memo);
    int ans = max(ans1,max(ans2,ans3));
    return memo[n] = ans;
}

int main()
{
    int n;
    cin>>n;
    int x,y,z;
    cin>>x>>y>>z;
    vector<int> memo(n+1,-1);
    int ans = solve(x,y,z,n,memo);
    if(ans<0)
        cout<<0;
    else 
        cout<<ans;
}

