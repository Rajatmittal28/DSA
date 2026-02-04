// Given an array nums of distinct integers, return all the possible permutations. You can return the answer in any order.


class Solution {
public:
    void permutation(vector<int> &num, int begin, vector<vector<int> > &ans) {
        if (begin >= num.size()) {
            ans.push_back(num);
            return;
        }
        for (int i = begin; i < num.size(); ++i) {
            swap(num[begin], num[i]);
            permutation(num, begin+1, ans);
            swap(num[begin], num[i]);
        }
    }
     vector<vector<int> > permute(vector<int> &num) {
        vector<vector<int> > ans;
        permutation(num, 0, ans);
        return ans;
    }
};