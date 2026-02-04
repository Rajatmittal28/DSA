// 1388. Pizza With 3n Slices
// There is a pizza with 3n slices of varying size, you and your friends will take slices of pizza as follows:
// You will pick any pizza slice. 
// Your friend Alice will pick the next slice in the anti-clockwise direction of your pick. Your friend Bob will pick the next slice in the clockwise direction of your pick. Repeat until there are no more slices of pizzas.
// Given an integer array slices that represent the sizes of the pizza slices in a clockwise direction, return the maximum possible sum of slice sizes that you can pick.



// striver method same like house robber 2 question
// ignore ist element find ans1 , ignore last element find ans2 now take max of these 2 answers
class Solution {
public:
    int dp[501][170];
    int get(int i,int n,vector<int>& slices) {
        if(n==0 || i>=slices.size()) return 0;
        if(dp[i][n]!=-1)  return dp[i][n];
        int pick = slices[i] + get(i+2,n-1,slices);
        int nonpick = get(i+1,n,slices);
        return dp[i][n]=max(pick,nonpick);
    }
    int maxSizeSlices(vector<int>& slices)  {
        int n=slices.size();
        memset(dp,-1,sizeof(dp));
        
        //Case 1 ignore first element
        int p1=get(1,n/3,slices); 
        memset(dp,-1,sizeof(dp));
        
        //Case 2 ignore last element
        slices[n-1]=0;
        int p2=get(0,n/3,slices);
        return max(p1,p2);
    }
};