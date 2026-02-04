// given mobile keypad you can move up down left right itself(like 11,222) and not move on * # (given n length on number find possible number of n length that we can make by moving and pressing keys)


//recursion

#include<bits/stdc++.h>
using namespace std;
int keypad[4][3] = {{1,2,3},{4,5,6},{7,8,9},{-1,0,-1}};

int solve(int i,int j,int n)
{
    if(i<0 || j<0 || j>=3 || i>=4 || keypad[i][j]==-1)
        return 0;
    if(n==1)
        return 1;
    int a = solve(i,j,n-1);
    int b = solve(i+1,j,n-1);
    int c = solve(i-1,j,n-1);
    int d = solve(i,j+1,n-1);
    int e = solve(i,j-1,n-1);
    int ps = a+b+c+d+e;
    return ps;
}

int main()
{
    int n;
    cin>>n;
    int ans=0;
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            if(keypad[i][j]!=-1)
                ans+=solve(i,j,n);
        }
    }
    cout<<ans;
}


// memoization 


#include<bits/stdc++.h>
using namespace std;
int keypad[4][3] = {{1,2,3},{4,5,6},{7,8,9},{-1,0,-1}};
int solve(int i,int j,int n,vector<vector<int>> &memo)
{
    if(i<0 || j<0 || j>=3 || i>=4 || keypad[i][j]==-1)
        return 0;
    if(n==1)
        return 1;
    if(memo[keypad[i][j]][n]!=-1)
        return memo[keypad[i][j]][n];
    int a = solve(i,j,n-1,memo);
    int b = solve(i+1,j,n-1,memo);
    int c = solve(i-1,j,n-1,memo);
    int d = solve(i,j+1,n-1,memo);
    int e = solve(i,j-1,n-1,memo);
    int ps = a+b+c+d+e;
    memo[keypad[i][j]][n]=ps;
    return ps;
}

int main()
{
    int n;
    cin>>n;
    int ans=0;
    vector<vector<int>> memo(10,vector<int>(n+1,-1));
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            if(keypad[i][j]!=-1)
                ans+=solve(i,j,n,memo);
        }
    }
    cout<<ans;
}

