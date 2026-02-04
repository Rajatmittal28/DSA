// 712. Minimum ASCII Delete Sum for Two Strings
// Given two strings s1 and s2, return the lowest ASCII sum of deleted characters to make two strings equal.

class Solution {
public:    
    int solve(int ind1,int ind2,string &s1,string &s2,vector<vector<int>> &memo){
        if(ind1<0 && ind2<0) return 0;
        if(ind1<0 && ind2>=0){
            return (int)s2[ind2]+solve(ind1,ind2-1,s1,s2,memo);
        }
        if(ind1>=0 && ind2<0){
            return (int)s1[ind1]+solve(ind1-1,ind2,s1,s2,memo);
        }
        if(memo[ind1][ind2] != -1) return memo[ind1][ind2];   
        if(s1[ind1] == s2[ind2]) 
            return memo[ind1][ind2] = solve(ind1-1,ind2-1,s1,s2,memo);
        else 
            return  memo[ind1][ind2] = min((int)s1[ind1]+solve(ind1-1,ind2,s1,s2,memo),(int)s2[ind2]+solve(ind1,ind2-1,s1,s2,memo));
    }
    int minimumDeleteSum(string s1, string s2) {
        int ind1 = s1.length();
        int ind2 = s2.length();
        vector<vector<int>> memo(ind1+1,vector<int>(ind2+1,-1));
        return solve(ind1-1,ind2-1,s1,s2,memo);
    }
};