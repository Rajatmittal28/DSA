// given a 2 d row wise sorted array find its median
// median = median of all elements when we make a 1-d array of given 2-d array and sort elements

// in search space of (1->10^9) we are checking for our mid that how many elements are less then or equal to it present in given 2-d array (count of such elements also can be found by binary search)
// if count is less then n*m/2(bcoz median is always mid element so total elements = n*m and took half of total elements) then find in right part else in left part 

#include <bits/stdc++.h>
using namespace std;

int countSmallerThanEqualToMid(vector<int> &row,int mid){
    int l = 0;
    int h = row.size()-1;
    while( l <= h){
        int md = l + (h - l) / 2;
        if(row[md] <= mid)
            l = md+1;
        else 
            h = md-1;
    }
    return l;
}

int median(vector<vector<int>> &arr,int n,int m)
{
    int start = 1;
    int end = 1e9;
    while(start <= end){
        int mid = start + (end - start) /2 ;
        int count = 0;
        for(int i=0;i<n;i++)
            count += countSmallerThanEqualToMid(arr[i],mid);
        
        if(count <= (n*m)/2) 
            start = mid + 1;
        else 
            end = mid - 1;
    }    
    return start;
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> arr(n,vector<int>(m));
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>arr[i][j];
    cout<<median(arr,n,m);
}