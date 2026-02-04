// 97. Interleaving String
// Given strings s1, s2, and s3, find whether s3 is formed by an interleaving of s1 and s2.
// An interleaving of two strings s and t is a configuration where they are divided into non-empty substrings such that:
// s = s1 + s2 + ... + sn , t = t1 + t2 + ... + tm , |n - m| <= 1
// The interleaving is s1 + t1 + s2 + t2 + s3 + t3 + ... or t1 + s1 + t2 + s2 + t3 + s3 + ...

// ist method
class Solution {
public:
    bool solve(int ind1,int ind2,int ind3,string &s1,string &s2,string &s3, vector<vector<int>> &memo){
        if(ind1==s1.llength() && ind2==s2.length() && ind3==s3.length()) return true;
        if(memo[ind1][ind2] != -1) return memo[ind1][ind2];
        bool flag1 = false, flag2 = false;
        if(s1[ind1]==s3[ind3])
            flag1 = solve(ind1+1,ind2,ind3+1,s1,s2,s3,memo);
        if(s2[ind2]==s3[ind3])
            flag2 = solve(ind1,ind2+1,ind3+1,s1,s2,s3,memo);
        return memo[ind1][ind2] = flag1 || flag2;
    }
    bool isInterleave(string s1, string s2, string s3) {
        int len1 = s1.length();
        int len2 = s2.length();
        int len3 = s3.length();
        if(len1+len2 != len3) return false;
        vector<vector<int>> memo(102,vector<int>(102,-1));
        return solve(0,0,0,s1,s2,s3,memo);
    }
};


// 2nd method
class Solution {
public:
    bool rec(string s1,string s2,string s3,int i,int j,int k,vector<vector<int>>&dp){
        if(k==s3.size()&&i==s1.size()&&j==s2.size())return true;
        if(i>s1.size()||j>s2.size()) return false;
        if(dp[i][j]!=-1)return dp[i][j];
        
        if(s3[k]==s2[j]&&s3[k]==s1[i]){
            return dp[i][j]= rec(s1,s2,s3,i+1,j,k+1,dp)||rec(s1,s2,s3,i,j+1,k+1,dp);
        }
        else if(s1[i]==s3[k]){
            return dp[i][j]= rec(s1,s2,s3,i+1,j,k+1,dp);
        }
        else if(s3[k]==s2[j]){
            return dp[i][j]= rec(s1,s2,s3,i,j+1,k+1,dp);
        }
        else{
            return dp[i][j]= false;
        }
    }
    bool isInterleave(string s1, string s2, string s3) {
        vector<vector<int>>dp(s1.size()+1,(vector<int>(s2.size()+1,-1)));
        return rec(s1,s2,s3,0,0,0,dp);
    }
};