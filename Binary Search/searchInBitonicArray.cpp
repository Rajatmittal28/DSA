// given array is bitonic means like mountain array and a key is given we have to check is this key present or not in that given array
// if present then return its index or else return -1


// we can first find peak element index then we have 2 array both are sorted in some order then can simply apply binary search on both parts and can check element is present in array or not 



#include <bits/stdc++.h>
using namespace std;


int binarySearch(int arr[],int left,int right,int value)
{
    while(left <= right){
        int mid = left + (right - left)/2;
        if(arr[mid]==value) 
            return mid;
        else if(arr[mid] > value)
            right = mid-1;
        else    
            left = mid+1;
    }
    return -1;
}

int findPeakElement(int arr[],int n){
    int start = 0;
    int end = n-1;
    while(start < end){
        int mid = start + (end - start ) /2;
        if(arr[mid] > arr[mid+1])
            end = mid;
        else 
            start = mid+1;
    }
    return start;
}

int searchInBitonicArray(int arr[],int n,int key)
{
    int peakIndex = findPeakElement(arr,n);
    int ans = binarySearch(arr,0,peakIndex,key);
    if(ans != -1) 
        return ans;
    else 
        return binarySearch(arr,peakIndex+1,n-1,key);
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int key;
    cin>>key;
    cout<<searchInBitonicArray(arr,n,key);
}