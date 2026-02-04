// given a sorted array and a value find the occurences of that value in given sorted array
// else return 0


#include<bits/stdc++.h>
using namespace std;

int firstOcc(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    int ans = -1;
    while(start<=end){
        int mid = start + (end - start)/2;
        if(arr[mid] == value){
            ans = mid;
            end = mid-1;
        }
        else if(arr[mid] > value)
            end = mid-1;
        else    
            start = mid+1;
    } 
    return ans;
}

int lastOcc(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    int ans = -1;
    while(start<=end){
        int mid = start + (end - start)/2;
        if(arr[mid] == value){
            ans = mid;
            start = mid+1;
        }
        else if(arr[mid] > value)
            end = mid-1;
        else    
            start = mid+1;
    } 
    return ans;
}

int countOcc(int arr[],int n,int value)
{
    int firstocc = firstOcc(arr,n,value);
    int lastocc = lastOcc(arr,n,value);
    int ans = lastocc - firstocc + 1;
    return ans;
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
    cout<<countOcc(arr,n,value);
}