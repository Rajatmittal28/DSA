// memoization 

#include<bits/stdc++.h>
using namespace std;

int LCSof3 (string A, string B, string C, int n1, int n2, int n3);
int main()
{
    int t; cin >> t;
    while (t--)
    {
        int n1, n2, n3; cin >> n1 >> n2 >> n3;
        string A, B, C; cin >> A >> B >> C;
        cout << LCSof3 (A, B, C, n1, n2, n3) << endl;
    }
}

int lcs(string A, string B, string C, int n1, int n2, int n3,vector<vector<vector<int>>> &memo)
{
    if(n1==0 || n2==0 || n3==0)
        return 0;
    if(memo[n1][n2][n3]!=-1)
        return memo[n1][n2][n3];
    if(A[n1-1]==B[n2-1] && B[n2-1]==C[n3-1])
        return memo[n1][n2][n3] = 1+lcs(A,B,C,n1-1,n2-1,n3-1,memo);
    else 
        return memo[n1][n2][n3] = max(lcs(A,B,C,n1-1,n2,n3,memo),max(lcs(A,B,C,n1,n2-1,n3,memo),lcs(A,B,C,n1,n2,n3-1,memo)));
    
}


int LCSof3 (string A, string B, string C, int n1, int n2, int n3)
{
    vector<vector<vector<int>>> memo(n1+1,vector<vector<int>>(n2+1,vector<int>(n3+1,-1)));
    return lcs(A,B,C,n1,n2,n3,memo);
}



//dp

#include<bits/stdc++.h>
using namespace std;

int LCSof3 (string A, string B, string C, int n1, int n2, int n3);

int main()
{
    int t; cin >> t;
    while (t--)
    {
        int n1, n2, n3; cin >> n1 >> n2 >> n3;
        string A, B, C; cin >> A >> B >> C;
        cout << LCSof3 (A, B, C, n1, n2, n3) << endl;
    }
}

int lcs(string A, string B, string C, int n1, int n2, int n3,vector<vector<vector<int>>> &memo)
{
    if(n1==0 || n2==0 || n3==0)
        return 0;
    if(memo[n1][n2][n3]!=-1)
        return memo[n1][n2][n3];
    if(A[n1-1]==B[n2-1] && B[n2-1]==C[n3-1])
        return memo[n1][n2][n3] = 1+lcs(A,B,C,n1-1,n2-1,n3-1,memo);
    else 
        return memo[n1][n2][n3] = max(lcs(A,B,C,n1-1,n2,n3,memo),max(lcs(A,B,C,n1,n2-1,n3,memo),lcs(A,B,C,n1,n2,n3-1,memo)));
    
}


int LCSof3 (string A, string B, string C, int n1, int n2, int n3)
{
   int dp[n1+1][n2+1][n3+1];
   for(int i=0;i<n1+1;i++){
       for(int j=0;j<n2+1;j++){
           for(int k=0;k<n3+1;k++){
               if(i==0||j==0||k==0)
                dp[i][j][k]=0;
           }
       }
   }
   
    for(int i=1;i<n1+1;i++){
        for(int j=1;j<n2+1;j++){
            for(int k=1;k<n3+1;k++){
                if(A[i-1]==B[j-1] && B[j-1]==C[k-1])
                    dp[i][j][k] = 1+dp[i-1][j-1][k-1];
                else 
                    dp[i][j][k] = max(dp[i-1][j][k],max(dp[i][j-1][k],dp[i][j][k-1]));        
           }
       }
   }
   
   return dp[n1][n2][n3];
    
}