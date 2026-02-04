// given array is nearly sorted means the element which should be at ith poisition in a sorted array can be present at  these indexs also (i-1),(i),(i+1) 
// check a given value is present in this array or not
// example given array (5,10,30,20,40)  sorted array should be (5,10,20,30,40) 


#include <bits/stdc++.h>
using namespace std;

int findInNearlySorted(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid] == value) return mid;
        if(mid-1 >= start && arr[mid-1]==value) return mid-1;
        if(mid+1 <= end && arr[mid+1]==value)  return mid+1;

        if(arr[mid] < value) start = mid+2;
        else                  end = mid-2;
    }
    return -1;
    
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)    
        cin>>arr[i];
    int value;
    cin>>value;
    cout<<findInNearlySorted(arr,n,value);
}