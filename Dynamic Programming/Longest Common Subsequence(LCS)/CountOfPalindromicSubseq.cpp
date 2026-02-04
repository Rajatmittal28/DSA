// find number of palindromic subsequence in given string 


#include<bits/stdc++.h>
using namespace std;

int solve(string str,int n)
{
    int dp[n][n];                    // fill by gap strategy

    // lower triangle
    for(int i=1;i<n;i++) {
        for(int j=0;j<i;j++)
            dp[i][j] = -1;
    }
    
    //upper triangle
    for(int g=0;g<n;g++){
        for(int i=i=0,j=g;i<n;i++,j++){
            if(g==0)                     //diogonal
                dp[i][j]=1;                
            else if(g==1) {           //if only two chars
                if(str[i]==str[j]) //if both same then number of palindromic subseq=3
                    dp[i][j]=3;
                else                  // else 2
                    dp[i][j]=2;
            }
            else {
                if(str[i]==str[j]) // if last chars are same then ans = prefix(means col-1) + sufix(means row+1) + 1
                    dp[i][j]=dp[i][j-1]+dp[i+1][j]+1;
                else                       // else ans = prefix(means col-1) + sufix(means row+1) - mid (col-1,row+1)
                    dp[i][j]=dp[i][j-1]+dp[i+1][j]-dp[i+1][j-1];
            }
        }
    }
    return dp[0][n-1];
}

int main()
{
    string str;
    cin>>str;
    int n = str.length();
    cout<<solve(str,n);
}