//this question is similiar to find index of pivot element in array(pivot element is the first element in rotated part means minimum element in given rotated sorted array)
// 6 7 8 9 1 2 3 4 here pivot element is 1 index of this is 4 so ans is 4


// given a rotated sorted array 
// find how many it is rotated

// arr :- 11 12 15 18 2 5 6 8
// it should be 2 5 6 8 11 12 15 18 but it is rotated 4 times so we have to return ans = 4
// in this array index of minimum element is 0 means it is rotated 0 time and in given array index is 4 so that is rotated 4 times
// so we have to find index of minimum element that will be our answer

// for finding minimum element we can observe that next element from this is grater also last element is greater then this so this will be our condition we will check this with mid element in binary search
// our ans will always lives in unsorted part of array so after condition check we will move in unsorted part for finding unsorted part we can simply check values of starting index,mid index and end index

// number of times rotated = index of minimum element


#include <bits/stdc++.h>
using namespace std;

//this function gives answer for 3 problems 
// 1. number of times rotated 
// 2. minimum element's index in rotated sorted array 
// 3. pivot element's index in rotated sorted array
int numberOfTimesRotated(int arr[],int n)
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
        else if(arr[mid] >= arr[start])   // means left part is sorted we have to move in right part
            start = mid + 1;
        else if(arr[mid] <= arr[end]) // means right part is sorted we have to move in left part
            end = mid - 1;
    }
}

// second method for finding all those 3 things 
// this function will give same answer as upper function
int getMinInRotatedSorted(int arr[],int n)
{
    int start = 0;
    int end = n-1;
    while(start < end){
        int mid = start + (end-start)/2;
        if(arr[mid] < arr[end])              
            end = mid;
        else 
            start = mid+1;
    }
    return start; // also can return end beacuse after loop start == end
}


int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    cout<<numberOfTimesRotated(arr,n)<<endl;
    cout<<getMinInRotatedSorted(arr,n)<<endl;
    cout<<getPivot(arr,n)<<endl;
}

// graphical representation of array 6 7 8 9 2 3 4 5
// this is not a mountain array 
//        /      /
//       /      /
//      /      /
//     /      /