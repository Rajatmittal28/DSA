// 221. Maximal Square
// Given an m x n binary matrix filled with 0's and 1's, find the largest square containing only 1's and return its area.

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> grid(n,vector<int> (m));
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                grid[i][j] = matrix[i][j] - '0';
            }
        }
        int ans = 0;
        for(int i = 0; i<n; i++) {
            for(int j = 0; j<m; j++) {
                if(i > 0 && j > 0 && grid[i][j] != 0){
                    grid[i][j] = min({grid[i-1][j-1],grid[i-1][j],grid[i][j-1]}) + 1;
                }
                ans = max(ans,grid[i][j]);
            }
        }
        return ans*ans;
    }
};