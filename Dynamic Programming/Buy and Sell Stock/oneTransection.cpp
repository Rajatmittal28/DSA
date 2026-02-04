// given an array that represent stock values (if you can buy and sell a stock one time) find max proft you can earn

// time - o(n) , space - o(n)
#include<bits/stdc++.h>
using namespace std;

int solve(int price[],int n)
{
    int dp[n];
    dp[n-1]=price[n-1];
    for(int i=n-2;i>=0;i--){
        dp[i]=max(price[i],dp[i+1]);
    }

    int ans=INT_MIN;
    for(int i=0;i<n;i++){
        int val = dp[i]-price[i];
        if(val>ans)
            ans=val;
    }
    return ans;
}

int main()
{
    int n;
    cin>>n;
    int price[n];
    for(int i=0;i<n;i++)
        cin>>price[i];
    cout<<solve(price,n);
}







//optimized
// time - o(n), space - o(1)

#include<bits/stdc++.h>
using namespace std;

int solve(int price[],int n)
{
    int minsofar=price[0];
    int profittoday=0,maxprofit=INT_MIN;
    for(int i=1;i<n;i++){
        minsofar = min(minsofar,price[i]);
        profittoday = price[i]-minsofar;
        maxprofit = max(maxprofit,profittoday);
    }
    return maxprofit;
}

int main()
{
    int n;
    cin>>n;
    int price[n];
    for(int i=0;i<n;i++)
        cin>>price[i];
    cout<<solve(price,n);
}