// given an array find length of longest divisible subset(subset means order does not matter can choose a element form ind x and then choose from ind less then x)
// divisible means all pairs of that subset should be in this form (arr[i]%arr[j]==0   or arr[j]%arr[i]==0)


// in this we have to find length same as lis just change the conditions
// also we have to first sort the array bcoz we want subset not subseq
// one observation is this if suppose subset is 1,4,8,16 so if 8 is divisible by 4 then also by 1 bcoz 4 is divisble by 1 this is bcoz of sorting
// so change the condition from arr[i]>arr[j]  to arr[i]%arr[j]==0 
// and rest code is same
// same code for printing longest divisible subset also (same as printing lis )




#include <bits/stdc++.h>
using namespace std;

int solve(int arr[],int n)
{
    sort(arr,arr+n);
    int ans = 1;
    int lastind = 0;
    vector<int> dp(n,1),hash(n);       
    for(int i=1;i<n;i++){
        hash[i] = i;
        for(int j=0;j<i;j++){
            if(arr[i] % arr[j] == 0  && dp[j]+1 > dp[i]){
                dp[i] = dp[j]+1;
                hash[i] = j;
            }
        }
        if(dp[i] > ans){
            ans = dp[i];
            lastind = i;
        }
    }
    vector<int> answer;
    answer.push_back(arr[lastind]);
    while(hash[lastind] != lastind){
        lastind = hash[lastind];
        answer.push_back(arr[lastind]);
    }
    reverse(answer.begin(),answer.end());
    for(auto i : answer) 
        cout << i <<" ";
    cout << endl;
    return ans;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    cout<<solve(arr,n);
}

