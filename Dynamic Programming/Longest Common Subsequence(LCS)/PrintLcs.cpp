// same like lcs but here we need to print that lcs after filling that matrix we will traverse from last and check if equal then include and move else move to max value

// we can also print longest palindromic subsequence by this code (here we have two strings and in that one string is given and for second we reverse first so same we have two strings(so LPS code is same like LCS) so also printing them code will be same)

#include<bits/stdc++.h>
using namespace std;

void LCS(string x,string y,int n,int m,vector<vector<int>> &dp)
{
    for(int i=0;i<n+1;i++){
        for(int j=0;j<m+1;j++){
            if(i==0 || j==0)
                dp[i][j]=0;
        }
    }
    
    for(int i=1;i<n+1;i++){
        for(int j=1;j<m+1;j++){
            if(x[i-1]==y[j-1])
                dp[i][j]=1+dp[i-1][j-1];
            else 
                dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
        }
    }
}

string printlcs(string x,string y,int n,int m)
{
    vector<vector<int>> dp(n+1,vector<int>(m+1));
    LCS(x,y,n,m,dp);
    int i=n,j=m;
    string ans;
    while(i>0 && j>0){
        if(x[i-1]==y[j-1]){          // if equal then include and move
            ans.push_back(x[i-1]);
            i--;j--;
        }
        else{                         // else move on max value
            if(dp[i][j-1] > dp[i-1][j]){         // if this max then move on this
                j--;
            }     
            else{                           // else this is max so move here
                i--;
            }
        }
    }
    reverse(ans.begin(),ans.end());
    return ans;
}


int main()
{
    string x,y;
    cin>>x>>y;
    int n = x.length();
    int m = y.length();
    cout<<printlcs(x,y,n,m);
}