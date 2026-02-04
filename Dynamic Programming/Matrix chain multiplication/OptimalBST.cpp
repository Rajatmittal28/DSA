// given two arrays (one data of bst and second freq(how many times we searched that data in bst) of those data) (need to find minimum cost of finding each data in all possible tree combinations) 
// so cost for one node = (number of comparisons in bst for finding that data(means level of that node))*(how many times we need to find(means freq[i]))

#include<bits/stdc++.h>
using namespace std;

int solve(int n,int data[],int freq[])
{
    int prefixSum[n];
    prefixSum[0]=0;
    for(int i=1;i<n;i++)
        prefixSum[i] = prefixSum[i-1]+freq[i];
    
    int dp[n][n];
    for(int g=0;g<n;g++){
        for(int i=0,j=g;j<g;j++,i++){
            if(g==0)
                dp[i][j]=freq[i];
            else if(g==1) {
                int val1 = freq[i];
                int val2 = freq[j];
                dp[i][j] = min(val1+2*val2,val2+2*val1);
            }
            else {
                int ans = INT_MAX;
                int root = prefixSum[j] - (i==0?0:prefixSum[i-1]);
                for(int k=i;k<=j;k++){
                    int left = (i==0?0:dp[i][k-1]);
                    int right = (j==n-1?0:dp[k+1][j]);
                    int val = root+left+right;
                    if(val<ans)
                        ans=val;
                }
                dp[i][j]=ans;
            }
        }
    }
    return dp[0][n-1];
}

int main()
{
    int n;
    cin>>n;
    int data[n],freq[n];
    for(int i=0;i<n;i++)
        cin>>data[i];
    for(int j=0;j<n;j++)
        cin>>freq[j];
    cout<<solve(n,data,freq);
}