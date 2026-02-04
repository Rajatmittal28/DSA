// given vector of strings find length of longest string chain
// chain is form when next string in chain can be formed by prev string by just inserting one char 


// find longest string chain length same as lis 
// here we need to change condition to compare 2 string according to given condition in question 
// and we have to sort according to lengths of string bcoz next string will definetly have +1 length then previous string length
// rest code is same as lis 




#include <bits/stdc++.h>
using namespace std;

bool check(string &s1,string &s2){
    if(s1.length() != s2.length()+1) return false;
    int first = 0;
    int second = 0;
    while(first < s1.length()){
        if(s1[first] == s2[second]){
            first++;
            second++;
        } 
        else 
            first++;
    }

    if(first == s1.length() && second == s2.length()) return true;
    return false;
}

bool comp(string &s1, string &s2){
    return s1.length() < s2.length();
}

int solve(vector<string> &arr,int n)
{
    sort(arr.begin(),arr.end(),comp);
    int ans = 1;
    vector<int> dp(n,1);       
    for(int i=0;i<n;i++) {
        for(int j=0;j<i;j++) {
            if(check(arr[i],arr[j])) {
                dp[i] = max(dp[i], dp[j]+1);
            }
        }
        if(dp[i] > ans) {
            ans = dp[i];
        }
    }
    return ans;
}

int main()
{
    int n;
    cin>>n;
    vector<string> arr(n);
    for(auto &i : arr)
        cin>>i;
    cout<<solve(arr,n);
}




