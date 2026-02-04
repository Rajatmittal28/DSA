// given a array and a integer k    size of array represent number of stalls and elements represent poisition of stalls and that integer value k represent number of cows
// we have to assign cows to stalls such that the minimum distance between two of them is as large as possible return largest minimum distance

// 1 2 4 8 9 k=3
// in all combinations we have to find minimum distance and then find maximum in all those minimum distances
 
#include <bits/stdc++.h>
using namespace std;

bool isValid(int arr[],int n,int k,int minDis)
{
    int lastpos = arr[0];
    int cows=1;
    for(int i=1;i<n;i++){
        if(arr[i]-lastpos >= minDis) {
            cows++;
            lastpos = arr[i];
        }
        if(cows == k) return true;
    }
    return false;
}

int AggressiveCows(int arr[],int n,int k)
{
    if(n < k)  return -1;
    sort(arr,arr+n);
    int start = 1;
    int end = arr[n-1]-arr[0];
    int res = -1;
    while(start <= end){
        int mid = start + (end-start)/2;
        if(isValid(arr,n,k,mid)){
            res = mid;
            start = mid+1;
        }
        else 
            end = mid-1;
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
    cout<<AggressiveCows(arr,n,k);
}


// same concept based problems
// Magnetic Force Between Two Balls (Leetcode 1552)
