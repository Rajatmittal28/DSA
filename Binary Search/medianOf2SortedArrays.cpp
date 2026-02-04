
// given 2 sorted arrays if we merge them in one array and sort it then find its median

// mark 2 cuts in each array and check is these cuts are valid (by cross checking elements)
// if valid cut then check for length even or odd and ans according to condition
// else if left part of ist array greater then right part of second array then reduce ist array so mid1-1
// else go in second part so mid1+1


#include <bits/stdc++.h> 
using namespace std;

double median(vector<int> &arr,vector<int> &brr)
{
    if(brr.size() < arr.size()) {
        swap(arr,brr);
    }
    int n1 = arr.size();
    int n2 = brr.size();
    int start = 0;
    int end = n1;
    while(start <= end){
        int mid1 = start + (end - start)/2;
        int mid2 = (n1+n2+1)/2 - mid1;

        int left1 = mid1 == 0 ? INT_MIN : arr[mid1-1];
        int left2 = mid2 == 0 ? INT_MIN : brr[mid2-1];

        int right1 = mid1 == n1 ? INT_MAX : arr[mid1];
        int right2 = mid2 == n2 ? INT_MAX : brr[mid2];
        
        if(left1 <= right2 && left2 <= right1){
            if((n1+n2)%2==0)
                return (max(left1,left2) + min(right1,right2)) / 2.0;
            else 
                return max(left1,left2);
        }
        else if(left1 > right2)
            end = mid1 - 1;
        else    
            start = mid1 + 1;
    }
    return 0.0;

}

int main()
{
    int n1,n2;
    cin>>n1>>n2;
    vector<int> arr(n1),brr(n2);
    for(int i=0;i<n1;i++)
        cin>>arr[i];
    for(int i=0;i<n2;i++)
        cin>>brr[i];
    cout<<median(arr,brr);
}