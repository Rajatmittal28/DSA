// given a array representing dimensions of matrix (arr:40,20,30,10,30)  if n=5then we can make n-1 matrixs
// dimension of matrix is like for m1=arr[0]xarr[1] for m2=arr[1]xarr[2] for mi=arr[i-1]xarr[i] so 4 matrix here m1,m2,m3,m4
// we can multiply these (m1m2)m3m4(find its cost its given in question how we calculate this)  m1(m2m3)m4(find cost) ....       
// find min cost we can get from all possible combinations 


// recursive solution 

#include<bits/stdc++.h>
using namespace std;
int solve(int arr[],int i,int j)
{
    if(i>=j)
        return 0;
    int ans = INT_MAX,tempans;
    for(int k=i;k<=j-1;k++) { // try to put parenthesis at every possible poistion and calculate then find min (k starts from i k ends at j-1 bcoz we call on k+1 if k=j then k+1 nothing so keep till k-1 then k+1=j)
        tempans = solve(arr,i,k)+solve(arr,k+1,j)+arr[i-1]*arr[k]*arr[j]; // cost = arr[i-1]*arr[k]*arr[j]
        if(tempans<ans)
            ans=tempans;
    }
    return ans;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int i=1,j=n-1;                  //if i=0 then dimension i-1,i=-1,0 -1 not valid so i starts from 1
    cout<<solve(arr,i,j);
}










// memoization (top down)

#include<bits/stdc++.h>
using namespace std;
int solve(int arr[],int i,int j,vector<vector<int>> &memo)
{
    if(i>=j)
        return 0;
    if(memo[i][j]!=-1)
        return memo[i][j];
    int ans = INT_MAX,tempans;
    for(int k=i;k<=j-1;k++){ 
        tempans = solve(arr,i,k,memo)+solve(arr,k+1,j,memo)+arr[i-1]*arr[k]*arr[j]; 
        ans = min(ans,tempans);
    }
    memo[i][j]=ans;
    return ans;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int i=1,j=n-1;   
    vector<vector<int>> memo(n+1,vector<int>(n+1,-1));            
    cout<<solve(arr,i,j,memo);
}
