// given a side of polygon find in how many ways we can triangulate this polygon 
// if n=1, n=2 no triangle if n=3 then 1 triangle
// if n=4 then 2 possible triangle

// catalan number series
// 0,0,1,2,5,14 ........... this is also catalan number series so find nth catalan number code is also same  

// also the number of unique binary search trees(having n nodes) problem has same solution
// bcoz in that problem we can oberseve our answer is catalan number according to given n nodes (means n number for catalyn number)

// ist method
class Solution
{
    public:
    int numberOfWays(int n) {
        if(n == 1 || n == 2) return n;
        vector<long long int> dp(n+1);
        dp[0] = 1;
        dp[1] = 1;
        for(int i=2;i<=n;i++){
            int right = i-1;
            int left = 0;
            while(right >= 0){
                dp[i] += (dp[right]*dp[left]);
                right--;left++;
            }
        }
        return dp[n];
    }
};


// second method
class Solution {
public:
    int numTrees(int n) {
      int dp[n+1] = {0};
      if(n==0 || n==1) return n;
      dp[0]=1; dp[1]=1;
      for(int i=2;i<=n;i++) {
        for(int j=0;j<i;j++) {
            dp[i]+=dp[j]*dp[i-j-1];
        }
      }
       return dp[n];
    }
};