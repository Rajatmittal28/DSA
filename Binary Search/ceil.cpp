// ceil value means smallest value in all bigger values from given value


// 1 2 3 4 8 9 9 9 10
// ceil(5) = 8 
// ceil(8) = 8

#include <bits/stdc++.h>
using namespace std;

int findCeil(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    int ans;
    while(start <= end ){
        int mid = start + (end-start)/2;
        if(arr[mid] == value)
            return arr[mid];
        if (arr[mid] < value) 
            start = mid+1;
        else if(arr[mid] > value){      // just store ans when move to left part
            ans = arr[mid];
            end = mid-1;
        }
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
    cout<<findCeil(arr,n,value);
}