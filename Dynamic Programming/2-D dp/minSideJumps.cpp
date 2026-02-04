// 1824. Minimum Sideway Jumps
// There is a 3 lane road of length n that consists of n + 1 points labeled from 0 to n. A frog starts at point 0 in the second lane and wants to jump to point n. However, there could be obstacles along the way.
// You are given an array obstacles of length n + 1 where each obstacles[i] (ranging from 0 to 3) describes an obstacle on the lane obstacles[i] at point i. If obstacles[i] == 0, there are no obstacles at point i. There will be at most one obstacle in the 3 lanes at each point.
// For example, if obstacles[2] == 1, then there is an obstacle on lane 1 at point 2.
// The frog can only travel from point i to point i + 1 on the same lane if there is not an obstacle on the lane at point i + 1. To avoid obstacles, the frog can also perform a side jump to jump to another lane (even if they are not adjacent) at the same point if there is no obstacle on the new lane.
// For example, the frog can jump from lane 3 at point 3 to lane 1 at point 3.
// Return the minimum number of side jumps the frog needs to reach any lane at point n starting from lane 2 at point 0.
// Note: There will be no obstacles on points 0 and n.


class Solution {
private:
    vector<vector<int>>memo;
    int findAns(vector<int>&obs,int index,int lane){
        int n=obs.size()-1;
        if(index==n){
            return 0;
        } 
        else if(memo[index][lane]!=-1){
            return memo[index][lane];
        } 
        else {
            if(obs[index+1]!=lane){
                return memo[index][lane] = findAns(obs,index+1,lane);
            } 
            else {
                int ans=INT_MAX;
                for(int l=1;l<=3;l++){
                    if(l!=lane and obs[index]!=l){
                        ans=min(ans,findAns(obs,index,l));
                    }
                }
                return memo[index][lane] = 1 + ans;
            }
        }
    }
public:
    int minSideJumps(vector<int>& obs) {
        int n=obs.size();
        memo=vector<vector<int>>(n,vector<int>(4,-1));
        return findAns(obs,0,2);
    }
};


