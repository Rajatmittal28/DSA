// find max profit you can buy and sell any number of times(but at a moment hold only one share means if you buy one share any buy another one first you need to sell first then only you can buy)

// recursion 
#include <bits/stdc++.h>
using namespace std;
int solve(int ind,int buy,int price[],int n) {
    if(ind == n) return 0;
    int profit = INT_MIN;
    // if buy possible 2 condition buy or not if buy then profit -ve and (we can not buy again until we will set it) else 0 and (still can buy)
    if(buy){
        profit = max(-price[ind]+solve(ind+1,0,price,n) , 0+solve(ind+1,1,price,n));
    }
    //if sell possible 2 condition sell or not if sell then profit +ve and (we can buy again bcoz we sold what we bought) else 0 and (can not buy bcoz still did not sell whatever we bought)
    else {
        profit = max(price[ind]+solve(ind+1,1,price,n) , 0+solve(ind+1,0,price,n));
    }
    return profit;
}
int main() {
    int n;
    cin>>n;
    int price[n];
    for(int i=0;i<n;i++)
        cin>>price[i];
    int ind = 0;
    int buy = 1;
    int ans = solve(ind,buy,price,n);
    cout << ans << endl;
}



// memoization 
#include <bits/stdc++.h>
using namespace std;
int solve(int ind,int buy,int price[],int n,vector<vector<int>> &memo)
{
    if(ind == n) return 0;
    if(memo[ind][buy] != -1) return memo[ind][buy];
    int profit = INT_MIN;
    // if buy possible 2 condition buy or not if buy then profit -ve not buy then 0
    if(buy){
        profit = max(-price[ind]+solve(ind+1,0,price,n,memo) , 0+solve(ind+1,1,price,n,memo));
    }
    // if sell possible 2 condition sell or not if sell then profit +ve else 0
    else {
        profit = max(price[ind]+solve(ind+1,1,price,n,memo) , 0+solve(ind+1,0,price,n,memo));
    }
    return memo[ind][buy] = profit;
}
int main()
{
    int n;
    cin>>n;
    int price[n];
    for(int i=0;i<n;i++)
        cin>>price[i];
    int ind = 0;
    int buy = 1;
    vector<vector<int>> memo(n+1,vector<int>(2,-1));
    int ans = solve(ind,buy,price,n,memo);
    cout << ans << endl;
}



// second method greedy method (just check is price higher then yesterday if yes then book profit)
#include<bits/stdc++.h>
using namespace std;

int solve(int price[],int n)
{
    int profit=0;
    for(int i=1;i<n;i++){
        if(price[i]>price[i-1])
            profit+=(price[i]-price[i-1]);
    }
    return profit;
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