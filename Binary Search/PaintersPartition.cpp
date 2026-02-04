//given a array and value k    array represent length of n differenet boards and k represent the number of painters
// a painter can paint 1 unit of board in 1 unit of time and esch painter will paint continuous boards 
// find minimum time that will be required to paint all boards(minimum time in all maximum times)


//same as page allocation problem

#include <bits/stdc++.h>
using namespace std;

bool isValid(int arr[],int n,int k,int maxtime)
{
    int painter = 1;
    int timeSoFar = 0;
    for(int i=0;i<n;i++){
        timeSoFar += arr[i];
        if(timeSoFar > maxtime){
            painter++;
            timeSoFar = arr[i];
        }
        if(painter > k) 
            return false;
    }
    return true;
}

int PainterPartition(int arr[],int n,int k)
{
    int mx = INT_MIN;
    int sum = 0;
    for(int i=0;i<n;i++){
        mx = max(mx,arr[i]);
        sum += arr[i];
    }
    int start = mx;
    int end = sum;
    int res = -1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(isValid(arr,n,k,mid)){
            res = mid;
            end = mid-1;
        }
        else
            start = mid+1;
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
    cout<<PainterPartition(arr,n,k);
}