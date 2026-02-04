// Given a matrix cost of size n where cost[i][j] denotes the cost of moving from city i to city j. Your task is to complete a tour from the city 0 (0 based index) to all other cities such that you visit each city atmost once and then at the end come back to city 0 in min cost.



class Solution {
public:
    int solve(vector<vector<int>>&cost, int i, int no_of_cities, int n, vector<bool>& visited){
       if(no_of_cities==n) 
           return cost[i][0];
       int ans=INT_MAX;
       visited[i] = true;
       for(int j=0;j<n;j++){
           if(!visited[j]){
               visited[j] = true;
               ans = min(ans, cost[i][j] + solve(cost, j, no_of_cities+1, n, visited));
               visited[j] = false;
            }
       }
       visited[i] = false;
       return ans;
    }

    int total_cost(vector<vector<int>>cost){
        int i = 0;
        int no_of_cities = 1;
        int n = cost.size();
        vector<bool> visited(n, false);
        return solve(cost, i, no_of_cities, n, visited);
    }
};
