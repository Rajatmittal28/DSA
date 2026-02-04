// printing lc substring is same like print lcs (here we dont need else condition bcoz we fill 0 so just find poisition of max value element and then start from there and include element and move i-1,j-1 and decrese length by 1 do this till len>0(bcoz dp filling time we moved i+1,j+1))

// printing lp substring is same like printing lc substring (bcoz dp filling code of both problem is same in lp substring we just need second string so by reversing first we made that)




// gap theory 
class Solution {
public:
    string longestPalindrome(string str) {
        int n = str.length();
        int row,col;
        vector<vector<bool>> dp(n,vector<bool>(n));
        for(int g=0;g<n;g++){
            for(int i=0,j=g;j<n;i++,j++){
                if(g==0) dp[i][j]=true;
                else if(g==1){
                    if(str[i]==str[j]) 
                        dp[i][j]=true;
                    else               
                        dp[i][j]=false;
                }
                else {
                    if(str[i]==str[j] && dp[i+1][j-1]) 
                        dp[i][j]=true;
                    else                                
                        dp[i][j]=false;
                }

                if(dp[i][j]){
                    row = i;
                    col = j;
                } 
            }
        }
        string ans = "";
        for(int i=row;i<=col;i++)
                ans += str[i];
        return ans;
        
    }
};









// giving wrong answer
#include<bits/stdc++.h>
using namespace std;

pair<int,int> LPS(string x,string y,int n,int m,vector<vector<int>> &dp,int &len)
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
                dp[i][j]=0;
        }
    }
    len=INT_MIN;
    int row,col;
    for(int i=0;i<n+1;i++){
        for(int j=0;j<m+1;j++){
            if(dp[i][j] > len){
                len=dp[i][j];
                row=i;
                col=j;
            }
        }
    }

    pair<int,int> p = {row,col};
    return p;
}

string printlcsubstring(string x,string y,int n,int m)
{
    vector<vector<int>> dp(n+1,vector<int>(m+1));
    int len = INT_MIN;
    pair<int,int> p = LPS(x,y,n,m,dp,len);
    int i=p.first,j=p.second;
    string ans;
    while(i>0 && j>0 && len>0){
        if(x[i-1]==y[j-1]){          // if equal then include and move
            ans.push_back(x[i-1]);
            i--;j--;len--;
        }
        else{                      
           break;
        }
    }
    reverse(ans.begin(),ans.end());
    return ans;
}


int main()
{
    string x;
    cin>>x;
    string y = x;
    // reverse(x.begin(),x.end());  // for finding substring from left side (means first longest if 2 or more present)
    string temp=x;x=y;y=temp;
    int n = x.length();
    int m = y.length();
    cout<<printlcsubstring(x,y,n,m);
}