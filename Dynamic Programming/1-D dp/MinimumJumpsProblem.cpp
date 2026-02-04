// given a array you can jump from i to (i to i+arr[i] at any element between this range) find mini no of jumps to reach end of the array

//recursive solution 

#include<bits/stdc++.h>
using namespace std;
int ans = INT_MAX;
void solve(int n,int idx,int arr[],int count)
{
    if(n<=0){
        if(count < ans)
            ans = count;
        return;
    }
    for(int j=idx+1;j<=idx+arr[idx]; j++){
        solve(n-j,j,arr,count+1);
    }
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int count = 0;
    solve(n,0,arr,count);
    if(ans==INT_MAX)
        cout<<-1;
    else 
        cout<<ans;
}



// memoization (top down)

#include<bits/stdc++.h>
using namespace std;
long long int ans = INT_MAX;
int solve(int n,int idx,int arr[],int count,int memo[])
{
    if(n<=0){
        if(count < ans)
            ans = count;
        return ans;
    }
    if(memo[idx] != 0)
        return memo[idx];
    for(int j=idx+1;j<=idx+arr[idx]; j++){
        memo[idx] = solve(n-j,j,arr,count+1,memo);
    }
    return memo[idx];
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int count = 0;
    int memo[n+1];
    memset(memo,0,sizeof(memo));
    int val = solve(n,0,arr,count,memo);
    if(val == INT_MAX || val == 0)
        cout<<-1;
    else 
        cout<<val;
}


// dp (bottom up)

#include<bits/stdc++.h>
using namespace std;
int solve(int n,int idx,int arr[],int count)
{
    vector<int> dp(n,INT_MAX);
    dp[0]=0;
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(i<=(j+arr[j]))
                dp[i] = min(dp[i],dp[j]+1);
        }
    }
    return dp[n-1];
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int count = 0;
    int ans = solve(n,0,arr,count);
    if(ans==INT_MAX)
        cout<<-1;
    else 
        cout<<ans;
}








// optimized code

#include<bits/stdc++.h>
using namespace std;

class Solution{
  public:
    int minJumps(int arr[], int n){
        int steps=arr[0];
        int jump=0;
        int maxRange=arr[0];
        if(arr[0]==0){
            return -1;
        }
        for(int i=1;i<n-1;i++){
            steps--;
            if(arr[i]!=0)  {
                maxRange=max(maxRange,arr[i]+i);
            }
            if(steps==0){
                jump+=1;
                steps=maxRange-i;
            }
            if(steps==0 && maxRange==i){
                return -1;
            }
        }
        return jump+1;
    }
};


int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,i,j;
        cin>>n;
        int arr[n];
        for(int i=0; i<n; i++)
            cin>>arr[i];
        Solution obj;
        cout<<obj.minJumps(arr, n)<<endl;
    }
    return 0;
}
  // } Driver Code Ends