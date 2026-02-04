// given a infinite array and a value
// check is given value present in this array or not if present then return its index else return -1

// here we dont have any end index so first we need to find a range in which our value may be present
// so for finding end index first we suppose end=1 then compare its value with given value if it is smaller then double this
// after this loop we have our range now just simply apply binary search

#include <bits/stdc++.h>
using namespace std;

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

int findInInfiniteArray(int arr[],int value)
{
    int start = 0;
    int end = 1;
    
    // first finding the range in which our value will be present 
    while(value > arr[end]){
        start = end;
        end = end*2;
    }
    
    // after this loop we have start index and end index in this range we have that value so now apply binary search
    return binarySearch(arr,start,end,value);
}


int main()
{
    //can not create a infinite array so just function 
    // also this question can not come in online coding round or any coding contest bcoz no one can create a infinite array
    // this question can only asked in interview so we just need to write the function
}