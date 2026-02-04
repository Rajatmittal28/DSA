// given a sorted array and a value find index of ist occurence of this value in given sorted array
// if not found then return -1

#include <bits/stdc++.h>
using namespace std;

//for first occ we need to find in left part again so store that mid in ans and search in left part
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


//for last occ we need to find in right part again so store that mid in ans and search in right part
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

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int value;
    cin>>value;
    cout<<firstOcc(arr,n,value);
    cout<<endl;
    cout<<lastOcc(arr,n,value);
}