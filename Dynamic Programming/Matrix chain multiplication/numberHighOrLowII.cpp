// 375. Guess Number Higher or Lower II
// We are playing the Guessing Game. The game will work as follows:
// I pick a number between 1 and n.
// You guess a number. If you guess the right number, you win the game. If you guess the wrong number, then I will tell you whether the number I picked is higher or lower, and you will continue guessing.
// Every time you guess a wrong number x, you will pay x dollars. If you run out of money, you lose the game.
// Given a particular n, return the minimum amount of money you need to guarantee a win regardless of what number I pick.

class Solution {
public:
    
     int helper(int left, int right, vector<vector<int>> &dp) {
        if(left >= right) return 0;
        if(dp[left][right] != INT_MAX)  return dp[left][right];
        for(int k = left; k <= right; k++) { //iterate over all elements in between l and r, to find the best split
            int a = k + helper(left, k - 1, dp); //element to be guessed present in left subtree
            int b = k + helper(k + 1, right, dp); //element to be guessed present in right subtree
            dp[left][right] = min(dp[left][right], max(a, b)); //take max of above two choices
        }
        return dp[left][right];
    }
    
    int getMoneyAmount(int n) {
        vector<vector<int>> dp(n+1,vector<int>(n+1,INT_MAX));
        return helper(1,n,dp);
    }
};