// 1691. Maximum Height by Stacking Cuboids  (LIS 3)
// Given n cuboids where the dimensions of the ith cuboid is cuboids[i] = [widthi, lengthi, heighti] (0-indexed). Choose a subset of cuboids and place them on each other.
// You can place cuboid i on cuboid j if widthi <= widthj and lengthi <= lengthj and heighti <= heightj. You can rearrange any cuboid's dimensions by rotating it to put it on another cuboid.
// Return the maximum height of the stacked cuboids.
// this is like max sum in LIS
// sort and then lis 
class Solution {
public:
    int maxHeight(vector<vector<int>>& cuboid) {
        for(int i = 0; i<cuboid.size(); i++){
            sort(cuboid[i].begin(),cuboid[i].end());
        }
        // sort on the basis of first element
        sort(cuboid.begin(),cuboid.end());
        
        vector <int> dp(cuboid.size());
        for(int i=0;i<cuboid.size();i++){
            dp[i] = cuboid[i][2];
        }
        int ans = 0;
        for(int i = 0; i<cuboid.size(); i++) {
            for(int j = 0; j<i; j++) {
                if(cuboid[i][0]>=cuboid[j][0] and cuboid[i][1]>=cuboid[j][1] 
                                              and cuboid[i][2]>=cuboid[j][2]) {
                    if(dp[i]<dp[j]+cuboid[i][2])
                        dp[i] = dp[j]+cuboid[i][2];
                }
            }
            ans = max(ans,dp[i]);
        }
        return ans;
    }
};