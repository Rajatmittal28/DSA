// 1039. Minimum Score Triangulation of Polygon
// You have a convex n-sided polygon where each vertex has an integer value. You are given an integer array values where values[i] is the value of the ith vertex (i.e., clockwise order).
// You will triangulate the polygon into n - 2 triangles. For each triangle, the value of that triangle is the product of the values of its vertices, and the total score of the triangulation is the sum of these values over all n - 2 triangles in the triangulation.
// Return the smallest possible total score that you can achieve with some triangulation of the polygon.


// gap method pepcoding

class Solution {
public:
    int minScoreTriangulation(vector<int>& values) {
        int n = values.size();
        vector<vector<int> >  dp(n,vector<int>(n,-1));
        for(int g=0;g<n;g++){
            for(int i=0,j=g;j<n;j++,i++){
                if(g==0 || g==1){
                    dp[i][j] = 0;
                }
                else if(g == 1){
                    dp[i][j] = values[i] * values[i+1] * values[i+2];
                }
                else {
                    int ans = INT_MAX;
                    for(int k=i+1;k<j;k++){
                        ans = min(ans,dp[i][k] + dp[k][j] + values[i]*values[j]*values[k]);
                    }
                    dp[i][j] = ans;
                }
            }
        }
        return dp[0][n-1];
    }
};