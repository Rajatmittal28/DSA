// circular means we can also traverse from last poisition to 0th poistion and include elemenets in our sum to find max sum 

// codebix

#include<bits/stdc++.h>
using namespace std;

int kadanesAlgo(int a[],int n)
{
    int currsum=0,bestsum=INT_MIN;
    for(int i=0;i<n;i++){
        currsum+=a[i];
        if(currsum>bestsum)
            bestsum=currsum;
        if(currsum<0)
            currsum=0;
    }
    return bestsum;
}

int main()
{
    int n;
    cin>>n;
    int arr[n],brr[n];
    int sum = 0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        brr[i] = arr[i]*(-1);
        sum+=arr[i];
    }

    int sum1 = kadanesAlgo(arr,n);    // this will give us maximum sum of subarray
    int sum2 = kadanesAlgo(brr,n);   // this will give us minimum sum of subarray(bcoz we change shines of all elements) (so the sum which is max in arr that is min in brr)
    sum2 = sum+sum2;                 // for finding max sum in cirucular condition we need to do (totalsum - (-minimum sum subarray)) => totalsum+minimum sum subarray
    int ans = max(sum1,sum2);        // sum by simple traverse and sum2 by circular so our ans will be max of these two
    cout<<ans;
}