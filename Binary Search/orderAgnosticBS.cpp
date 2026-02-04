// given a sorted array(increasing order or decreasing order) and a value we have to check is that value present or not in given array
// if present then return its index else return -1
// in question the order is not given (means we don't know array is sorted in which form)



#include<bits/stdc++.h>
using namespace std;

// binary search if given array is sorted in increasing order
int binarySearch1(int arr[],int n,int value)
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

int orderAgnostic(int arr[],int n,int value)
{
    if(n==1) {
        if(arr[0]==value) return 0;
        else              return -1;
    }
    else {
        if(arr[0] < arr[n-1]) //means array is sorted in increasing order
            return binarySearch1(arr,n,value); 
        else               // means array is sorted in decreasing order
            return binarySearch2(arr,n,value);
    }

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
    cout<<orderAgnostic(arr,n,value);
}

