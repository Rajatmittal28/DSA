// given an array check is this array represents a heap or not 
// for this problem we are considring heap as max heap 
// (also we can do fot min heap also by doing just some changes like < to >)


#include <bits/stdc++.h>
using namespace std;

bool isMaxHeap(int arr[],int n)
{
    // check all non leaf nodes (non leaf nodes range is from 0th index to n/2 th index)
    for(int i=0;i<n/2;i++){
        // for left child index is 2*i+1 so check is left child has greather value
        if(2*i+1 < n){
            // for checking min heap change < to >
            if(arr[i] < arr[2*i+1]) 
                return false;
        }
        // for right child index is 2*i+1 so check is right child has greather value
        if(2*i+2 < n){
            // for checking min heap change < to >
            if(arr[i] < arr[2*i+2]) 
                return false;
        }
    }
    return true;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    cout<<isMaxHeap(arr,n);
}