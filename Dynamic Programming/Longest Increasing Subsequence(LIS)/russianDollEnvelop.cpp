// 354. Russian Doll Envelopes
// You are given a 2D array of integers envelopes where envelopes[i] = [wi, hi] represents the width and the height of an envelope.
// One envelope can fit into another if and only if both the width and height of one envelope are greater than the other envelope's width and height.
// Return the maximum number of envelopes you can Russian doll (i.e., put one inside the other). Note: You cannot rotate an envelope.


// we can say it is slide variration of lis (LIS 2)


// sort on basis of width then apply lis in height
class Solution {
    static bool cmp(vector<int>& a, vector<int>& b) {
        if(a[0]==b[0]) return a[1] > b[1];
        return a[0] < b[0];
    }
public:
    int maxEnvelopes(vector<vector<int>>& env) {
        int n = env.size();
        sort(env.begin(), env.end(), cmp);
        vector<int> lis;
        lis.push_back(env[0][1]);
        for(int i = 1;i<env.size();i++){
            if(env[i][1] > lis[lis.size()-1]) {
                lis.push_back(env[i][1]);
            }
            else {
                int idx = lower_bound(lis.begin(),lis.end(),env[i][1]) - lis.begin();
                lis[idx] = env[i][1];
            }
        }
        return lis.size();
    }
};




// sort on basis of width then apply lis in height

// tle O(N^2) solution 
class Solution {
public:
    static bool cmp(vector<int> &a,vector<int> &b){
        return a[0]<b[0];
    }
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        int n = envelopes.size();
        sort(envelopes.begin(),envelopes.end(),cmp);    
        vector<int> dp(n,1);
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(envelopes[j][0]<envelopes[i][0] && envelopes[j][1]<envelopes[i][1]){
                    if(dp[j]+1 > dp[i]){
                        dp[i] = dp[j]+1;
                    }
                }
            }
            if(dp[i] > ans)
                ans = dp[i];
        }
        return ans;
    
    }
};