// given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.
// Return the single element that appears only once.

// one approach is by using map and storing frequency of every element 
// second approach is by doing xor of all elements
// Third approach using binary search 


// length should be odd that only when we will get one element once and other twice 
// so when we will do binary search and try to eliminate one half so check which half has odd length move to that half only 

// for single element it should be not equal to previous and with next then it is single element 
// some edge cases are also there if mid == 0 then we can not check previous if mid is last then we can not check next

#include <bits/stdc++.h>
using namespace std;

int singleNonDuplicate(vector<int>& arr,int n) {
    int l=0,r=n-1;
    while(l<r){
        int m=l+(r-l)/2;
        bool even_length = (r-m)%2==0;
        if(arr[m]==arr[m+1]){
            if(even_length)
                l=m+2;
            else
                r=m-1;
        }
        else if(arr[m]==arr[m-1]){
            if(even_length)
                r=m-2;
            else
                l=m+1;
        }
        else
            return arr[m];
    }
    return arr[l];
}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++)
        cin>>arr[i];
    cout<<singleNonDuplicate(arr,n);
}