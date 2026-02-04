// repeating means only chars will come in ans string which have freq>1 means duplicate chars (repeating subseq means we can make two same subseq so 2 same chars should be present at different poisitions in given string)
// like lps we dont have second string here we will take same given string as our second string 
// but here if we will try to find LRS then both string are same so LRS is also same string but we only want duplicate chars in our ans
// so we will compare poisition of a char in both strings if this is same(means same char not duplicate) not include in our ans else include
// x=aabebcdd,y=aabebcdd so check for e pos (in x 3 in y also 3 so same not include) for a (in x 0,1 in y 0,1 we can match 0by1 and 1by0 so we can include)
// just put this restriction in LRS(position should not be equal) (rest code is same)


// aabebfcddf      ans=abd(len=3) not abfd      order also matters in this question so removing unique char method will not work


#include<bits/stdc++.h>
using namespace std;

int LCS(string x,string y,int n,int m)
{
    int dp[n+1][m+1];                     
    for(int i=0;i<n+1;i++) {
        for(int j=0;j<m+1;j++) {
            if(i==0 || j==0)
                dp[i][j]=0;
        }
    }
    
    for(int i=1;i<n+1;i++) {
        for(int j=1;j<m+1;j++) {
            if(x[i-1] == y[j-1] && i != j)     // here check i != j
                dp[i][j] = 1 + dp[i-1][j-1];
            else 
                dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
        }
    }

    return dp[n][m];
}

int LRS(string x,int n)
{
    string y = x;
    int m = n;
    int ans = LCS(x,y,n,m);
    return ans;
}

int main()
{
    string x;
    cin>>x;
    int n = x.length();
    cout<<LRS(x,n);
}

