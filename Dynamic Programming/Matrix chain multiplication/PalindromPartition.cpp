// given a string divide string in some parts such that all new strings become palindrom so find minimum number of partition we need to do for fulfilling given condition 

// recursive solution 

// method 1
#include<bits/stdc++.h>
using namespace std;

bool ispalindrom(string str,int i,int j)
{
    while(i<j) {
        if(str[i] != str[j]) return false;
        i++;j--;
    }
    return true;
}

int solve(string str,int i,int n)
{
    if(i==n) return 0;
    int ans=1e5;
    for(int k=i;k<n;k++){
        if(ispalindrom(str,i,k)){
            int tempans = 1+solve(str,k+1,n);
            ans = min(ans,tempans);
        }
    }
    return ans;
}

int main()
{
    string str;
    cin>>str;
    int i=0,n=str.length();
    cout<<solve(str,i,n)-1;
}






// memoization (top down)
class Solution {
public:

    bool ispalindrom(string &str,int i,int j){
        while(i<j){
            if(str[i]!=str[j]) return false;
            i++;j--;
        }
        return true;
    }

    int solve(string &str,int i,int n,vector<int> &memo){
        if(i==n) return 0;
        if(memo[i] != -1) return memo[i];
        int ans=1e5;
        for(int k=i;k<n;k++){
            if(ispalindrom(str,i,k)){
                int tempans = 1+solve(str,k+1,n,memo);
                ans = min(ans,tempans);
            }
        }
        return memo[i] = ans;
    }

    int minCut(string str) {
        int i=0,n=str.length();
        vector<int> memo(n+1,-1);
        return solve(str,i,n,memo)-1;
    }
};