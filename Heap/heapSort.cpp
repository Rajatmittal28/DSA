// nlogn 
// first bulid a max heap or min heap - bulid heap O(N)
// algo :- pop out top element (it is biggest in heap) swap it with last element and call heapify till n-1 th element bcoz array will become sort from last index 
// then again pop out top element (this time it is second largest) swap it with second last element and call heapify till n-2 th element 
// this is how pop out and swap with n-i th element and call heapify till n-i th element

// finally array will be sorted 

// time complexity = O(NlogN)


#include <bits/stdc++.h>
using namespace std;


void heapify(int arr[], int n, int i)
{
	int largest = i;   
	int l = 2 * i + 1; 
	int r = 2 * i + 2; 
	if (l < n && arr[l] > arr[largest])
		largest = l;
	if (r < n && arr[r] > arr[largest])
		largest = r;
	if (largest != i) {
		swap(arr[i], arr[largest]);
		heapify(arr, n, largest);
	}
}

void buildHeap(int arr[], int n)
{
	for (int i = (n/2)-1; i >= 0; i--) {
		heapify(arr, n, i);
	}
}

void heapSort(int arr[],int n)
{
    // buliding heap
    buildHeap(arr,n);

    //One by one extract an element from heap
    for (int i = n - 1; i >= 0; i--) {
        // swapping top most element with current last
        swap(arr[0], arr[i]);
        // calling heapify till current last
        heapify(arr, i, 0);
    }
}


int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];

    heapSort(arr,n);

    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";
}