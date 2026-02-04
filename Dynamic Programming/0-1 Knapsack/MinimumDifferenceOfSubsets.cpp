// make 2 subsets of a given set(array) in such a way their elements's sum's difference becomes minimum
// find minimum possible difference of those subsets's elements's sum

// consider s1,s2 are sums(s1+s2=totalsum  => s2=toatlsum-s1) so we have to find min(abs(s2-s1)) lets consider always s1<s2    so now s2-s1 = totalsum-s1-s1 = (totalsum-2*s1) so problem now becomes we have to minimize (totalsum-2*s1)                                              
// s1 is sum of a subset so s1's possible values always lies in a range between 0 to totalsum (so find all possible values of s1 in range) 
// to find s1 values we already did subset sum problem (int this problem in last row of dp tells us (if size of array==n then if value is possible then true else false )) so loop in last row and find all true's corrsponding sum store in vector
// now just loop in vector and find min of (sum-2*vector[i]) 

#include<bits/stdc++.h>
using namespace std;


void subsetsum(int n,int arr[],int sum,vector<vector<int>> &dp)
{
    for(int i=0;i<n+1;i++){
        for(int j=0;j<sum+1;j++){
            if(i==0)
                dp[i][j]=false;
            if(j==0)
                dp[i][j]=true;
        }
    }
    for(int i=1;i<n+1;i++){
        for(int j=1;j<sum+1;j++){
            if(arr[i-1] <= j)
                dp[i][j] = dp[i-1][j-arr[i-1]] || dp[i-1][j]; 
            else 
                dp[i][j] = dp[i-1][j];
        }
    }
}

int findmin(int arr[],int n,int sum)
{
    vector<vector<int>> dp(n+1,vector<int>(sum+1));
    subsetsum(n,arr,sum,dp);

    vector<int> s1;
    for(int j=0;j<dp[n].size();j++){
        if(dp[n][j]==true){
            s1.push_back(j);
        }
    }

    int mn=INT_MAX;
    for(int i=0;i<s1.size();i++){
        mn = min(mn,abs(sum-2*s1[i]));
    }
    return mn;
}


int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int sum=0;
    for(int i=0;i<n;i++)
        sum+=arr[i];
    cout<<findmin(arr,n,sum);
}