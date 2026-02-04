// Given an array of integers arr containing n + 1 integers where each integer is in the range [1, n] inclusive.
// There is only one repeated number in arr, return that number.



#include <bits/stdc++.h>
using namespace std;

int findDuplicate(vector<int>& arr,int n) {
    int left = 1;
    int right = n - 1;
    while(left < right) {
        int mid = left + (right - left) / 2;
        int c = 0;
        for(const int& el: arr)
            if(el <= mid)
                ++c;
        
        if(c > mid)
            right = mid;
        else
            left = mid + 1;
    }
    return left;
}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++)
        cin>>arr[i];
    cout<<findDuplicate(arr,n);
}