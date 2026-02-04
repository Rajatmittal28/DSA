//find the sum of the elements of the contiguous subarray having the smallest(minimum) sum


// 1st method
// same like kadanes algo but here we want smallest so change shine of all elements then apply kadanes algo
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int arr[n],brr[n];
    for(int i=0;i<n;i++)
        cin>>brr[i];
    for(int i=0;i<n;i++)
        arr[i] = (-1) * brr[i];
    int currsum,bestsum;
    bestsum=INT_MIN;
    currsum=0;
    for(int i=0;i<n;i++){
        currsum+=arr[i];
        if(currsum>bestsum)
            bestsum=currsum;
        if(currsum<0)
            currsum=0;
    }
    cout<<(-1)*bestsum;
}







//2nd method (reverse kadanes algo)
#include <bits/stdc++.h>
using namespace std;

int smallestSumSubarr(int arr[], int n)
{
	int min_ending_here = INT_MAX;	 // curr sum 
	int min_so_far = INT_MAX;         // max so far 
	
	for (int i=0; i<n; i++)
	{		
		if (min_ending_here > 0)
			min_ending_here = arr[i];
		else
			min_ending_here += arr[i];

		min_so_far = min(min_so_far, min_ending_here);		
	}

	return min_so_far;
}

int main()
{
	int arr[] = {3, -4, 2, -3, -1, 7, -5};
	int n = sizeof(arr) / sizeof(arr[0]);
	cout << "Smallest sum: " << smallestSumSubarr(arr, n);
	return 0;	
}
