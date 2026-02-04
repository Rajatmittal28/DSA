// given a rod of size n , given a cost array of size n (price of each part of rod) (we can cut rod in different parts so cost is given for each possible part like if n=4 then we can cut like 1,1,2/ 1,3/ 0,4 so n possiblities so n size cost array
// we need to find max cost (looks like knapsack W=length,wt=lengths,val=cost) (but here we can cut rod in parts of same length(1,1,2) means multiple occurence allowed this is called unbounded knapsack)
// in unbounded if we choose not to take a part then can not make a call on this length again but if we take a part then we can take it again so call on same part again so we will call function on same length again

// method 1 memoization
vector<vector<int>> dp_memo;
int f(int index, int n, const vector<int>& price) {
    if (index == 0) {
        // We can make the remaining 'n' length by taking 'n' pieces of length 1
        return n * price[0]; // Corrected: price[0] for length 1 piece
    }
    if (dp_memo[index][n] != -1) return dp_memo[index][n];


    int notTake = 0 + f(index - 1, n, price);

    int take = -1e9;
    int rodLength = index + 1;
    if (rodLength <= n) {
        take = price[index] + f(index, n - rodLength, price);
    }

    return dp_memo[index][n] = max(notTake, take);
}


// method 2 tabulation 
#include<bits/stdc++.h>
using namespace std;

long long int  unboundedknapsack(int n,int len,int cost[],int length[])
{
    long long int dp[n+1][len+1];
    for(int i=0;i<n+1;i++) {
        for(int j=0;j<len+1;j++) {
            if(i==0 || j==0)
                dp[i][j]=0;
        }
    }
    for(int i=1;i<n+1;i++) {
        for(int j=1;j<len+1;j++) {
            if(length[i-1] <= j)
            // here call at dp[i][j-..] instead of dp[i-1][j-..] so we can take this cut part again(bcoz of unbounded knapsack) (rest code is same)
                dp[i][j] = max(cost[i-1]+dp[i][j-length[i-1]],dp[i-1][j]);   
            else
                dp[i][j] = dp[i-1][j]; 
        }
    }
    return dp[n][len];
}

int main()
{
    int n;
    cin>>n;
    int cost[n];
    for(int i=0;i<n;i++)
        cin>>cost[i];
    
    int length[n];
    for(int i=0;i<n;i++)        // this array may be given or not make it ourself
        length[i]=i+1;
    int len=n;
    cout<<unboundedknapsack(n,len,cost,length);
}


