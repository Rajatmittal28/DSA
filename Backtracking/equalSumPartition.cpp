// check can we make two subsets of a given set whose sum is equal 
// this is also solution of subset sum problem(check is there any subset whose sum is equal to given target sum)  bcoz we are checking is there any subset whose sum is equal to half of all array elements 's sum


#include<bits/stdc++.h>
using namespace std;

bool equalsumpartition(vector<int> &arr,int n,int target,int ind,int currsum){
    if(currsum == target)
        return true;
    if(ind==n)
        return false;
    bool ans1 = equalsumpartition(arr,n,target,ind+1,currsum);

    currsum+=arr[ind];
    bool ans2 = equalsumpartition(arr,n,target,ind+1,currsum);
    currsum-=arr[ind];
    if(ans1 || ans2)
        return true;
}

bool partition(vector<int> &arr,int n)
{
    int sum = 0;
    for(auto it : arr) sum+=it;
    if(sum%2!=0) return false; 
    return equalsumpartition(arr,n,sum/2,0,0);
}

int main()
{
    int n; cin>>n;
    vector<int> arr(n);
    for(auto &i : arr) cin>>i;
    cout<<partition(arr,n);
}