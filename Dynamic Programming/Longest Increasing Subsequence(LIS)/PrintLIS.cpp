// print lis
// first fill dp array with same method (did in find length of lis problem) then trase back it 
// took another array hash for trase back first fill it with hash[i] = i
// then check for conditions and change it with prev_ind (j) so we can trase back
// one more thing is lastind means at which ind lenght is maximum first push that ind value in answer

#include <bits/stdc++.h>
using namespace std;

int solve(int arr[],int n)
{
    int ans = 1;
    int lastind = 0;
    vector<int> dp(n,1),hash(n);       
    for(int i=1;i<n;i++){
        hash[i] = i;
        for(int j=0;j<i;j++){
            if(arr[i] > arr[j]  && dp[j]+1 > dp[i]){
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

