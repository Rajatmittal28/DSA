#include <bits/stdc++.h> 
using namespace std; 

class Solution
{
public:
    int countFriendsPairings(int n) 
    { 
       int dp[n+1];
        dp[0]=0;
        dp[1]=1;
        dp[2]=2;
        for(int i=3;i<=n;i++)
        // only combinations       if want permutation also then f(n) = n*f(n-1)+(n-2)*nC2
            dp[i] = dp[i-1]+dp[i-2]*(i-1); 
        return dp[n];
    }
    
};    
 
int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
    	int n;
    	cin>>n;
    	Solution ob;
    	cout <<ob.countFriendsPairings(n); 
    	cout<<endl;
    }
} 