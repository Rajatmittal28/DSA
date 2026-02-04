// you are at stair number n you have to go on 0 in one jump you can jump 1 stair or 2 or 3 
// how many ways are there by which you can reach at 0th stair


//recursive solution

#include<bits/stdc++.h>
using namespace std;

int staircase(int n){
    if(n==0)
        return 1;
    if(n<0)
        return 0;
    int mid1 = staircase(n-1);
    int mid2 = staircase(n-2);
    int mid3 = staircase(n-3);
    int ans = mid1+mid2+mid3;
    return ans;
}

int main()
{
    int n;
    cin>>n;
    cout<<staircase(n);
}










// memoization (top down)
// in this approch we need a array filled with all elements 0 of size n+1

#include<bits/stdc++.h>
using namespace std;

int staircase(int n,int memo[]){
    if(n==0)
        return 1;
    if(n<0)
        return 0;
    if(memo[n]!=0)
        return memo[n];
    int mid1 = staircase(n-1,memo);
    int mid2 = staircase(n-2,memo);
    int mid3 = staircase(n-3,memo);
    int ans = mid1+mid2+mid3;
    memo[n]=ans;
    return ans;
}

int main()
{
    int n;
    cin>>n;
    int memo[n+1]={0};
    cout<<staircase(n,memo);
}











// dp solution (bottom up)
// in this approch we need a array of size n+1 with some intialization (according to question)

#include<bits/stdc++.h>
using namespace std;

int staircase(int n){
    int dp[n+1];
    dp[0]=1;
    dp[1]=1;
    for(int i=2;i<=n;i++){
        if(i==2)
            dp[i]=dp[i-1]+dp[i-2];
        else 
            dp[i]=dp[i-1]+dp[i-2]+dp[i-3];
    }
    return dp[n];
}

int main()
{
    int n;
    cin>>n;
    cout<<staircase(n);
}