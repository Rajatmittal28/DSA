// given 2 sorted arrays and a value k if we merge 2 sorted arrays in one array and sort it then return its kth element
// O(min(m,n)) , O(1)

// like find median of 2 sorted array problem

#include <bits/stdc++.h>
using namespace std;

int KthElement(vector<int> &arr, vector<int> &brr, int k)
{
    if (brr.size() < arr.size()){
        swap(arr, brr);
    }
    int n1 = arr.size();
    int n2 = brr.size();
    int start = max(0, k - n2);
    int end = min(k, n1);
    while (start <= end){
        int mid1 = start + (end - start) / 2;
        int mid2 = k - mid1;
        int l1 = mid1 == 0 ? INT_MIN : arr[mid1 - 1];
        int l2 = mid2 == 0 ? INT_MIN : brr[mid2 - 1];
        int r1 = mid1 == n1 ? INT_MAX : arr[mid1];
        int r2 = mid2 == n2 ? INT_MAX : brr[mid2];
        if (l1 <= r2 && l2 <= r1)
            return max(l1, l2);
        else if (l1 > r2)
            end = mid1 - 1;
        else
            start = mid1 + 1;
    }
    return 1;
}

int main()
{
    int n1, n2;
    cin >> n1 >> n2;
    vector<int> arr(n1), brr(n2);
    for (int i = 0; i < n1; i++)
        cin >> arr[i];
    for (int i = 0; i < n2; i++)
        cin >> brr[i];
    int k;
    cin >> k;
    cout << KthElement(arr, brr, k);
}