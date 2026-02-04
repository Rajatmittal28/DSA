// given a number n (length  of string ) how many n length strings you can make in which 2 0 should not be consucative

// recursion 

#include<bits/stdc++.h>
using namespace std;

int solve(int n,int i)
{
    if(n==0){
        if(i==0)
            return 1;
        else 
            return 0;
    } 
    if(i==0)
        return 1;
    if(n<0)
        return 0;

    int ans1 = solve(n-2,i-1);
    int ans2 = solve(n-1,i);
    return ans1+ans2;
}

int main()
{
    int n;
    cin>>n;
    int no = (n+1)/2;
    int ans=0;
    for(int i=0;i<=no;i++){
        ans+=solve(n,i);
    }
    cout<<ans;
}





// memoization 
#include<bits/stdc++.h>
using namespace std;

int solve(int n,int i,vector<vector<int>> &memo)
{
    if(n==0){
        if(i==0)
            return 1;
        else 
            return 0;
    }
    if(i==0)
        return 1;
    if(n<0)
        return 0;
    if(memo[n][i]!=-1)
        return memo[n][i];
    int ans1 = solve(n-2,i-1,memo);
    int ans2 = solve(n-1,i,memo);
    return memo[n][i] =  ans1+ans2;
}

int main()
{
    int n;
    cin>>n;
    int no = (n+1)/2;
    int ans=0;
    vector<vector<int>> memo(n+1,vector<int>(no+1,-1));
    for(int i=0;i<=no;i++){
        ans+=solve(n,i,memo);
    }
    cout<<ans;
}



// dp (bottom up)
// dp array (0th row present j length string which ends at 0)
// dp array (1th row present j length string which ends at 1)
// ans = string which ends at 0 + string which ends at 1     = dp[0][n]+dp[1][n]


#include<bits/stdc++.h>
using namespace std;

int solve(int n)
{
    int dp[2][n+1];
    dp[0][0]=dp[1][0]=0;
    dp[0][1]=dp[1][1]=1;

    for(int j=2;j<n+1;j++){
        dp[1][j] = dp[0][j-1]+dp[1][j-1];
        dp[0][j] = dp[1][j-1];
    }
    return dp[1][n]+dp[0][n];
}

int main()
{
    int n;
    cin>>n;
    cout<<solve(n);
}