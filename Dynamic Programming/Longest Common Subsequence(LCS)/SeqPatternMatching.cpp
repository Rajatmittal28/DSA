// given two strings x,y check is x a subsequence of y or not (return true if yes else not)
// so find seqpatternmatch of both and then check if seqpatternmatch==length of x then yes else no

// we only need to check length of lcs bcoz lcs range is from 0 to min(len(x),len(y))  which means string have min length is itself lcs 

#include<bits/stdc++.h>
using namespace std;

int seqpatternmatch(string x,string y,int n,int m)
{
    int dp[n+1][m+1];                  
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
    return dp[n][m];
}

int main()
{
    string x,y;
    cin>>x>>y;
    int n = x.length();
    int m = y.length();
    int lcs = seqpatternmatch(x,y,n,m);

    if(lcs==n)
        cout<<"yes";
    else    
        cout<<"no";
}