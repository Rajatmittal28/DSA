// Count Derangements (Permutation such that no element appears in its original position) 

// recursion 

#include<bits/stdc++.h>
using namespace std;

int solve(int n)
{
    if(n==1)  return 0;
    if(n==2)  return 1;
    return (n-1)*(solve(n-1)+solve(n-2));
}

int main()
{
    int n;
    cin>>n;
    cout<<solve(n);
}



//dp

#include<bits/stdc++.h>
using namespace std;

int solve(int n)
{
    int dp[n+1];
    dp[1]=0;
    dp[2]=1;
    for(int i=3;i<=n;i++)
        dp[i] = (i-1) * (dp[i-1]+dp[i-2]);
    return dp[n];
}

int main()
{
    int n;
    cin>>n;
    cout<<solve(n);
}
