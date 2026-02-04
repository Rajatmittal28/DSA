// 1402. Reducing Dishes
// A chef has collected data on the satisfaction level of his n dishes. Chef can cook any dish in 1 unit of time.
// Like-time coefficient of a dish is defined as the time taken to cook that dish including previous dishes multiplied by its satisfaction level i.e. time[i] * satisfaction[i].
// Return the maximum sum of like-time coefficient that the chef can obtain after dishes preparation.
// Dishes can be prepared in any order and the chef can discard some dishes to get this maximum value.

// ist method dp 
class Solution {
public:
    int dp[501][501];
    int solve(vector<int>& satisfaction, int idx, int time){
        if(idx >= satisfaction.size()) return 0;
        if(dp[idx][time] != -1) return dp[idx][time];
        int op1 = 0, op2 = 0;
        op1 = solve(satisfaction, idx + 1, time);        
        op2 = satisfaction[idx] * time + solve(satisfaction, idx + 1, time + 1);
        return dp[idx][time] = max(op1, op2);
    }    
    int maxSatisfaction(vector<int>& satisfaction) {
          sort(satisfaction.begin(), satisfaction.end());
          memset(dp, -1, sizeof(dp));
          return solve(satisfaction, 0, 1);
    }
};

// second method without dp simple greedy solution 
class Solution {
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.begin(),satisfaction.end());
        int n = satisfaction.size();
        int ans = 0;
        int count = 0;
        while(count < n){
            int sum = 0;
            int val = 1;
            for(int i=count;i<n;i++) {
                sum += (satisfaction[i] * val);
                val++;
            }
            ans = max(sum,ans);
            count++;
        }
        return ans;
    }
};