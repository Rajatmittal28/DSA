// check can we make k partitions of a given set whose sum is equal
// also print those subsets


#include<bits/stdc++.h>
using namespace std;

void printsubset(vector<int> ans){
    cout<<"subset:-";
    for(auto itr : ans)
        cout<<itr<<" ";
    cout<<endl;
}

bool equalSumKPartition(int arr[],int &n,int &k,vector<int> ans,vector<bool> vis,int &target,int currsum,int ele,int parts)
{
    if(currsum == target){
        if(parts==k-1 && ele==n){
            printsubset(ans);
            return true;
        }
        else{
            parts += 1;
            currsum=0;
            printsubset(ans);
            ans.clear();
        }
    }
    
    for(int i=0;i<n;i++){
        if(arr[i]<=(target-currsum) && vis[i]==false){
            vis[i]=true;
            ans.push_back(arr[i]);
            if(equalSumKPartition(arr,n,k,ans,vis,target,currsum+arr[i],ele+1,parts)) return true;
            vis[i]=false;
            ans.pop_back();
        }
    }
    
    return false;
}

bool equalsum(int arr[],int n,int k)
{
    if(k==1)
        return true;
    if(k>n)
        return false;

    int sum = 0;
    for(int i=0;i<n;i++)
        sum+=arr[i];
    if(sum%k!=0)
        return false;
    
    sort(arr,arr+n,greater<int>());
    vector<int> ans;
    vector<bool> vis(n,false);
    int target = sum/k;
    return equalSumKPartition(arr,n,k,ans,vis,target,0,0,0);
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int k;
    cin>>k;
    cout<<equalsum(arr,n,k);

}