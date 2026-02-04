// 1743. Restore the Array From Adjacent Pairs
// There is an integer array nums that consists of n unique elements, but you have forgotten it. However, you do remember every pair of adjacent elements in nums.
// You are given a 2D integer array adjacentPairs of size n - 1 where each adjacentPairs[i] = [ui, vi] indicates that the elements ui and vi are adjacent in nums.
// It is guaranteed that every adjacent pair of elements nums[i] and nums[i+1] will exist in adjacentPairs, either as [nums[i], nums[i+1]] or [nums[i+1], nums[i]]. The pairs can appear in any order.
// Return the original array nums. If there are multiple solutions, return any of them.

class Solution {
public:
    void dfs(unordered_map<int,vector<int>> &mp, unordered_map<int,bool> &visited, int sv, vector<int> &ans){
        for(auto x:mp[sv]){
            if(!visited[x]){
                visited[x]=true;
                ans.push_back(x);
                dfs(mp,visited,x,ans);
            }
        }
    }
    vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {
        vector<int> ans;
        unordered_map<int,bool> visited;
        unordered_map<int,vector<int>> mp;
        for(auto x:adjacentPairs){
            mp[x[0]].push_back(x[1]);
            mp[x[1]].push_back(x[0]);
        }
        int start_node;
        for(auto x:mp){
            if(x.second.size()==1){
                start_node=x.first;
                break;
            }
        }
        visited[start_node]=true;
        ans.push_back(start_node);
        dfs(mp,visited,start_node,ans);
        return ans;
    }
};