// given a size of a stick and a array which has the cutting marks means at those lengths we have to cut the stick 
// cost of a cut is length of stick in which that cut length exist ex if length is 7 and we have to cut at 4 so cost is 7 now cut at 2 now that part length is 3 so cost is 3
// find min length 

// something like matrix chain multiplication problem type
// add 1 at start and length of stick n at last in cuts array and sort it
// so when we need cost means length of that part we can find by cuts[j+1] - cuts[i-1] 


// Number of cutting orders = Number of different binary trees formed with 5 cuts - its not 5! = 120
// This is equal to the Catalan number: Catalan(n) = (2n)! / (n+1)!n!
// For 5 cuts: Catalan(5) = (10)! / (6! * 5!) = 252


// memoization (top down)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int solve(int i, int j, vector<int>& cuts, vector<vector<int>>& dp) {
        if (i > j) return 0;
        if (dp[i][j] != -1) return dp[i][j];

        int mini = INT_MAX;

        for (int k = i; k <= j; ++k) {
            int cost = cuts[j + 1] - cuts[i - 1]+ solve(i, k - 1, cuts, dp)+  solve(k + 1, j, cuts, dp);
            mini = min(mini, cost );
        }

        return dp[i][j] = mini;
    }

    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(), cuts.end());

        int m = cuts.size();
        vector<vector<int>> dp(m, vector<int>(m, -1));

        return solve(1, m - 2, cuts, dp); 
    }
};



int main()
{
    int n;
    cin>>n;

    int c;
    cin>>c;
    vector<int> cuts(c);
    for(auto &i : cuts)
        cin>>i;
    cout<<minCost(n,cuts);
}




// dp bottom up 


#include <bits/stdc++.h>
using namespace std;

int minCost(int n,int c,vector<int> &cuts){
    cuts.insert(cuts.begin(),0);
    cuts.push_back(n);
    sort(cuts.begin(),cuts.end());
    vector<vector<int>> dp(c+2,vector<int>(c+2,0));
    for(int i=c;i>=1;i--){
        for(int j=1;j<=c;j++){
            if(i>j) continue;
            int ans = INT_MAX;
            for(int ind=i;ind<=j;ind++){
                int cost = cuts[j+1]-cuts[i-1]+dp[i][ind-1]+dp[ind+1][j];
                ans = min(ans,cost);
            }
            dp[i][j] = ans;
        }
    }
    return dp[1][c];
}

int main()
{
    int n;
    cin>>n;

    int c;
    cin>>c;
    vector<int> cuts(c);
    for(auto &i : cuts)
        cin>>i;
    cout<<minCost(n,c,cuts);
}