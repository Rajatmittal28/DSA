// C++ program for building MinHeap from Array 

// priority_queue is a min heap 
// priority_queue<int,vector<int>,geater<int>> minheap;

// O(N) time complexity 

#include <iostream> 
using namespace std;
int n; 

// O(logN) for heapify
void minHeapify(int arr[], int i) 
{ 
	int smallest = i; 
	int l = 2 * i + 1;  
	int r = 2 * i + 2;  
	if (l < n && arr[l] < arr[smallest]) 
		smallest = l; 
	if (r < n && arr[r] < arr[smallest]) 
		smallest = r; 
	if (smallest != i) { 
		swap(arr[i], arr[smallest]); 
		minHeapify(arr, smallest); 
	} 
} 

void buildHeap(int arr[]) 
{ 
	// Perform level order traversal from last node and heapify each node 
	for (int i = n-1; i >= 0; i--) { 
		minHeapify(arr, i); 
	} 
} 

void printHeap(int arr[], int n)
{
	for (int i = 0; i < n; ++i)
		cout << arr[i] << " ";
	cout << "\n";
}

int main() 
{ 
	int arr[] = { 1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17}; 
	n = sizeof(arr) / sizeof(arr[0]); 

	cout << "Array representation before buildHeap is: "<<endl; 
    printHeap(arr,n);

	buildHeap(arr); 

    cout << "Array representation after buildHeap is: "<<endl; 
    printHeap(arr,n);

	return 0;
} 