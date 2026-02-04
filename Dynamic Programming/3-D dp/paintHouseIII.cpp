// 1473. Paint House III
// There is a row of m houses in a small city, each house must be painted with one of the n colors (labeled from 1 to n), some houses that have been painted last summer should not be painted again.
// A neighborhood is a maximal group of continuous houses that are painted with the same color.
// For example: houses = [1,2,2,3,3,2,1,1] contains 5 neighborhoods [{1}, {2,2}, {3,3}, {2}, {1,1}].
// Given an array houses, an m x n matrix cost and an integer target where:
// houses[i]: is the color of the house i, and 0 if the house is not painted yet.
// cost[i][j]: is the cost of paint the house i with the color j + 1.
// Return the minimum cost of painting all the remaining houses in such a way that there are exactly target neighborhoods. If it is not possible, return -1.


class Solution {
public:
    long long int solve(int index,int prevColor,int target,vector<int> &house,vector<vector<int>> &cost, int m,int n,vector<vector<vector<int>>> &memo){
        if(target < 0) return INT_MAX;
        if(index == m) {
            if(target == 0) return 0;
            else            return INT_MAX;
        }
        if(memo[index][prevColor][target] != -1) return memo[index][prevColor][target];
        // If house is already coloured.
        if(house[index] != 0) {
            return memo[index][prevColor][target] =  solve(index+1,house[index], target-(prevColor!=house[index]),house,cost,m,n,memo);
        }
        // else color house try with every color and take min ans
        long long int ans = INT_MAX;
        for(int color=1;color<=n;color++){
            ans = min(ans,1LL*(cost[index][color-1]+solve(index+1,color, target-(prevColor!=color),house,cost,m,n,memo)));
        }
        return memo[index][prevColor][target] = ans;
    }

    
    int minCost(vector<int>& house, vector<vector<int>>& cost, int m, int n, int target) {
        vector<vector<vector<int>>> memo(m+1,vector<vector<int>>(n+2,vector<int>(target+1,-1)));
        long long int ans = solve(0,n+1,target,house,cost,m,n,memo);
        if(ans == INT_MAX) ans = -1;
        return ans;
    }
};