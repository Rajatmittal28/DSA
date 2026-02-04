// bitonic subseq means first increase then decrease find max length of this kind of subseq 
// first we need to find LIS then we need decreasing subseq so find LDS then LBS = LIS+LDS-1


#include<bits/stdc++.h>
using namespace std;

// filling dp array of lis
void solve(vector<int> arr,int n,vector<int> &dp)
{
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(arr[i] > arr[j]){
                dp[i] = max(dp[i],dp[j]+1)
            }
        }
    }
}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i:arr)
        cin>>i;
    vector<int> LIS(n,1);
    vector<int> LDS(n,1);
    solve(arr,n,LIS);
    // if we reverse the array and then pass in LIS function actually it will return us LDS (we can also use another seprate function for finding LDS)
    // also we can traverse from back in lis finding  loops for finding lds 
    reverse(arr.begin(),arr.end());        
    solve(arr,n,LDS);

    int ans=INT_MIN;
    for(int i=0;i<n;i++){
        //-1 bcoz that peak element is common in both subseq 
        if(LIS[i]+LDS[i]-1 > ans)    
            ans=LIS[i]+LDS[i]-1;
    }
    cout<<ans;
}