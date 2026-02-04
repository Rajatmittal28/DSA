// given an array and a value k     array represent simple values and k represent number of subarrays
// so we have to divide in k subarrays and find minimum possible sum in all maximum sums
// 7 2 5 10 8 m=2       combinations   (7,25) (9,23) (14,18) (24,8)   maximum in all {25,23,18,24}  and minimum in all of these = 18 so ans = 18
 
// same as page allocation problem 

#include <bits/stdc++.h>
using namespace std;

bool isValid(int arr[],int n,int k,int mxsum)
{
    int subarrays = 1;
    int sum = 0;
    for(int i=0;i<n;i++){
        sum += arr[i];
        if(sum > mxsum){
            subarrays++;
            sum = arr[i];
        }
        if(subarrays > k) 
            return false;
    }
    return true;
}

int largestSum(int arr[],int n,int k)
{
    if(n<k)
        return -1;
    int sum = 0;
    int mx = INT_MIN;
    for(int i=0;i<n;i++){
        sum += arr[i];
        mx = max(mx,arr[i]);
    }
    if(n==k)    
        return mx;
    int start = mx;
    int end = sum;
    int res = -1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(isValid(arr,n,k,mid)){
            res = mid;
            end = mid-1;
        }
        else 
            start = mid+1;
    }
    return res;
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
    cout<<largestSum(arr,n,k);
}