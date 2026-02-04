// given a sorted array like mountaion means (first increasing order and then decreasing order or maybe vice versa or maybe all in increasing order or maybe all in decreasing order) then we have to find that middle element from where order changes means maximum element or its index according to question      (pivot element means minimum element )
// 22 25 30 35 33 29 20    ans is 35 or return its index 3 (max element is peak element)



#include <bits/stdc++.h>
using namespace std;

int findPeakElement(vector<int>& nums) 
{
    if(nums.size() == 1) return 0; // single element
    int n = nums.size();
    // check if 0th/n-1th index is the peak element
    if(nums[0] > nums[1]) return 0;
    if(nums[n-1] > nums[n-2]) return n-1;
    // search in the remaining array
    int start = 1;
    int end = n-2;
    while(start <= end) {
        int mid = start + (end - start)/2;
        if(nums[mid] > nums[mid-1] && nums[mid] > nums[mid+1]) return mid;
        else if(nums[mid] < nums[mid-1]) end = mid - 1;
        else if(nums[mid] < nums[mid+1]) start = mid + 1;
    }
    return -1;
}

// second method to solve this problem
int findPeakElement2(int arr[],int n){
    int start = 0;
    int end = n-1;
    while(start < end){
        int mid = start + (end - start ) /2;
        if(arr[mid] > arr[mid+1])
            end = mid;
        else 
            start = mid+1;
    }
    return start;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for( int i=0;i<n;i++)
        cin>>arr[i];
    cout<<findPeakElement(arr,n)<<endl;
    cout<<findPeakElement2(arr,n)<<endl;
}

