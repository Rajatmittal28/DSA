//this question is similiar to find index of pivot element in array(pivot element is the first element in rotated part means minimum element in given rotated sorted array)
// 6 7 8 9 1 2 3 4 here pivot element(minimum in rotated sorted array) is 1 index of this is 4 so ans is 4

// for finding minimum element(pivot element) we can observe that next element from this is grater also last element is greater then this so this will be our condition we will check this with mid element in binary search
// our ans will always lives in unsorted part of array so after condition check we will move in unsorted part for finding unsorted part we can simply check values of starting index,mid index and end index

#include <bits/stdc++.h>
using namespace std;


int getPivot(int arr[],int n)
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
    cout<<getPivot(arr,n)<<endl;
}

// graphical representation of array 6 7 8 9 2 3 4 5
// this is not a mountain array 
//        /      /
//       /      /
//      /      /
//     /      /