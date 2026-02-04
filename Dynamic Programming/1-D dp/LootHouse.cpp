// house robber 1 (house robber 2 in 2-D dp pizzaslices3n problem)
//given n house and money array (money in each house) 
// thief want to loot max money he knows how much money a house have but he can not loot 2 conjucative house 
// find max money thief can get


// recursive solution

#include<bits/stdc++.h>
using namespace std;

int solve(int n,int money[],int idx,int currmoney,int maxmoney){
    if(idx>=n){
        if(currmoney > maxmoney)
            maxmoney = currmoney;
        return maxmoney;
    }
    int notloot = solve(n,money,idx+1,currmoney,maxmoney);
    int loot = solve(n,money,idx+2,currmoney+money[idx],maxmoney);
    int ans = max(notloot,loot);
    return ans;
}

int main()
{
    int n;
    cin>>n;
    int money[n];
    for(int i=0;i<n;i++)
        cin>>money[i];
    int currmoney=0,maxmoney=0;
    cout<<solve(n,money,0,currmoney,maxmoney);
}



// memoization (top down) 

#include<bits/stdc++.h>
using namespace std;

int solve(int n,int money[],int idx,int currmoney,int maxmoney,int memo[]){
    if(idx>=n){
        if(currmoney > maxmoney)
            maxmoney = currmoney;
        return maxmoney;
    }
    if(memo[n]!=0)
        return memo[n];
    int notloot = solve(n,money,idx+1,currmoney,maxmoney,memo);
    int loot = solve(n,money,idx+2,currmoney+money[idx],maxmoney,memo);
    int ans = max(notloot,loot);
    memo[idx] = ans;
    return ans;
}

int main()
{
    int n;
    cin>>n;
    int money[n];
    for(int i=0;i<n;i++)
        cin>>money[i];
    int currmoney=0,maxmoney=0;
    int memo[n+1] = {0};
    cout<<solve(n,money,0,currmoney,maxmoney,memo);
}



// memo method 2
#include<bits/stdc++.h>
using namespace std;
int solve(int n,int money[],int idx,int memo[]){
    if(idx>=n)      return 0;
    if(memo[n]!=0)  return memo[n];
    int notloot = 0 + solve(n,money,idx+1,memo);
    int loot = money[idx] + solve(n,money,idx+2,memo);
    int ans = max(notloot,loot);
    memo[idx] = ans;
    return ans;
}
int main()
{
    int n;
    cin>>n;
    int money[n];
    for(int i=0;i<n;i++)
        cin>>money[i];
    int memo[n+1] = {0};
    cout<<solve(n,money,0,memo);
}


// dp (bottom up)

#include<bits/stdc++.h>
using namespace std;

int solve(int n,int money[]){
    int dp[n+1];
    dp[0] = money[0];
    dp[1] = max(money[0],money[1]);
    for(int i=2;i<n;i++){
        dp[i] = max(dp[i-1],dp[i-2]+money[i]);
    }
    return dp[n-1];
}

int main()
{
    int n;
    cin>>n;
    int money[n];
    for(int i=0;i<n;i++)
        cin>>money[i];
    cout<<solve(n,money);
}

