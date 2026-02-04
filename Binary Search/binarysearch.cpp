// given a sorted array(increasing order or decreasing order) and a value we have to check is that value present or not in given array
// if present then return its index else return -1
//in question the order is given (means we already know array is sorted in which form)

#include<bits/stdc++.h>
using namespace std;

// binary search if given array is sorted in increasing order
int binarySearch(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid]==value) 
            return mid;
        else if(arr[mid] > value)
            end = mid-1;
        else    
            start = mid+1;
    }
    return -1;
}

// binary search if given array is sorted in decreasing order
int binarySearch2(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    while (start <= end){
        int mid = start + (end-start)/2;
        if(arr[mid] == value)   
            return mid;
        else if(arr[mid] > value)
            start = mid+1;
        else    
            end = mid-1;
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
    cout<<binarySearch(arr,n,value);
    cout<<binarySearch2(arr,n,value);
}


// binary search function when we are given a range of array and we have to find somenthing in that range
// int binarySearch(int arr[],int left,int right,int value)
// {
//     while(left <= right){
//         int mid = left + (right - left)/2;
//         if(arr[mid]==value) 
//             return mid;
//         else if(arr[mid] > value)
//             right = mid-1;
//         else    
//             left = mid+1;
//     }
//     return -1;
// }