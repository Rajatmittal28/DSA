// given a rotated sorted array and a value we have to find its index in this given array if value is preent in array else return -1

// arr :- 11 12 15 18 2 4 6 8 , value = 4
// first we will find minimum element index then we can see there are 2 sorted array one is from start to that index-1 another one is from that index to end
// in these 2 sorted arrays can simply do binary search



#include <bits/stdc++.h>
using namespace std;


int minElementIndex(int arr[],int n)
{
    int start = 0;
    int end = n-1;
    while(start <= end){
        if(arr[start] <= arr[end]) return start;
        int mid = start + (end - start)/2;
        int next = (mid+1)%n;
        int prev = (mid+n-1)%n;
        if(arr[mid] <= arr[next] && arr[mid] <= arr[prev])    
            return mid;
        else if(arr[mid] >= arr[start])  
            start = mid + 1;
        else if(arr[mid] <= arr[end]) 
            end = mid - 1;
    }
    return -1;  
}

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

int findInRotatedSorted(int arr[],int n,int value)
{
    int idx = minElementIndex(arr,n);
    int start = 0;
    int end = n-1;
    int ans = binarySearch(arr,start,idx-1,value);
    if(ans != -1) return ans;
    else          return binarySearch(arr,idx,end,value);
}


int findInRotatedSorted2(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid] == value)
            return mid;
        
        // left part is sorted
        if(arr[start] <= arr[mid]){
            if(value >= arr[start] && value <= arr[mid])
                end = mid-1;
            else 
                start = mid+1;
        }

        else {
            if(value >= arr[mid] && value <= arr[end])
                start = mid+1;
            else 
                end = mid-1;
        }
    }
    return -1;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for( int i=0;i<n;i++)
        cin>>arr[i];
    int value;
    cin>>value;
    cout<<findInRotatedSorted(arr,n,value)<<endl;
    cout<<findInRotatedSorted2(arr,n,value)<<endl;
}