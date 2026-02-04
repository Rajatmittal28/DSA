// we already did problem in which we have to find length of shortest common super sequence(SCS) and now here question is print SCS
// this is same like (first lcs then print lcs by that matrix) we will do same approch
// but here we include char in our string if they are equal or not (bcoz we need whole chars in SCS) (also we need to check is there any string becomes empty and another one have chars also include them)(rest code is same)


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

string printSCS(string x,string y,int n,int m)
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
        else{                      
            if(dp[i][j-1] > dp[i-1][j]){        
                ans.push_back(y[j-1]);
                j--;
            }     
            else{ 
                ans.push_back(x[i-1]);                         
                i--;
            }
        }
    }
    while(i>0){                         // if string y becomes empty and x still have some chars so include them
        ans.push_back(x[i-1]);
        i--;
    }
    while(j>0){                        // if string x becomes empty and y still have some chars so include them
        ans.push_back(y[j-1]);
        j--;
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
    cout<<printSCS(x,y,n,m);
}