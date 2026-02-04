// 2019. The Score of Students Solving Math Expression
// You are given a string s that contains digits 0-9, addition symbols '+', and multiplication symbols '*' only, representing a valid math expression of single digit numbers (e.g., 3+5*2). This expression was given to n elementary school students. The students were instructed to get the answer of the expression by following this order of operations:
// Compute multiplication, reading from left to right; Then, Compute addition, reading from left to right.
// You are given an integer array answers of length n, which are the submitted answers of the students in no particular order. You are asked to grade the answers, by following these rules:
// If an answer equals the correct answer of the expression, this student will be rewarded 5 points;
// Otherwise, if the answer could be interpreted as if the student applied the operators in the wrong order but had correct arithmetic, this student will be rewarded 2 points;
// Otherwise, this student will be rewarded 0 points. Return the sum of the points of the students.


class Solution {
public: 
    int getRealAns(string& s) {
        int p = 1;
        vector<int> v;
        for(char& c : s){
            if(c == '+'){
                v.push_back(p);
                p = 1;
            }
            else if(c != '*') p *= (c-'0');
        }
        for(int& x : v) p += x;
        return p;
    }
    void allPossibleAns(int l, int r, string& s,vector<vector<unordered_set<int>>> &dp) {       
        if(!dp[l][r].empty()) return;
        if(l == r) {
            dp[l][r].insert(s[l]-'0');
            return;
        }
        for(int i = l+1; i <= r; i+=2){
            char c = s[i];
            allPossibleAns(l, i-1, s,dp);
            allPossibleAns(i+1, r, s,dp);
            for(auto& x : dp[l][i-1]){
                for(auto& y : dp[i+1][r]){
                    int val;
                    if(c == '+') val = x+y;
                    else val = x*y;
                    if(val <= 1000) dp[l][r].insert(val);
                }
            }
        }
    }
    int scoreOfStudents(string s, vector<int>& answers) {
        int n = s.size();
        vector<vector<unordered_set<int>>> dp(n, vector<unordered_set<int>>(n));
        allPossibleAns(0, n-1, s, dp);
        int real = getRealAns(s);
        int sum = 0;
        for(int& x : answers){
            if(x == real) sum += 5;
            else if(dp[0][s.length()-1].count(x))  sum += 2;
        }
        return sum;
    }
};


