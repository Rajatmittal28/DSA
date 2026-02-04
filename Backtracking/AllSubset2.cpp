// Given an integer array nums that may contain duplicates, return all possible subsets (the power set).
// The solution set must not contain duplicate subsets. Return the solution in any order.


class Solution {
public:
    vector<vector<int>> result;
    void subs(vector<int> &nums, int curr, vector<int> &res){
        result.push_back(res);
        for(int i = curr; i < nums.size(); i++){
            if(i!=curr && nums[i]==nums[i-1]) continue;
            res.push_back(nums[i]);
            subs(nums, i+1, res);
            res.pop_back();
            
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        if(nums.size() == 0){
            return result;
        }
        vector<int> res;
        sort(nums.begin(), nums.end());
        subs(nums, 0, res);
        return result;
    }
};




class Solution {
public:
    set<vector<int>> tempans;
    vector<vector<int>> answer;
    void solve(int ind, int n, vector<int> &nums, vector<int> ans){
        if(ind == n) {
            tempans.insert(ans);
            return;
        }
        solve(ind+1,n,nums,ans);
        ans.push_back(nums[ind]);
        solve(ind+1,n,nums,ans);        
        
    }
    
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        sort(nums.begin(),nums.end());
        solve(0,n,nums,ans);
        
        for(auto i : tempans)   
            answer.push_back(i);
        return answer;
    }
};

