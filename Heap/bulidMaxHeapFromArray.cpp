// C++ program for building Heap from Array

// priority_queue is a max heap 
// priority_queue<int> mxheap;

// O(N) time complexity 

#include <iostream>
using namespace std;

// O(logN) for heapify 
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

// Function to build a Max-Heap from the given array
void buildHeap(int arr[], int n)
{
	// Index of last non-leaf node
	int startIdx = (n / 2) - 1;
	// Perform reverse level order traversal from last non-leaf node and heapify each node
	for (int i = startIdx; i >= 0; i--) {
		heapify(arr, n, i);
	}
}

void printHeap(int arr[], int n)
{
	cout << "Array representation of Heap is:\n";
	for (int i = 0; i < n; ++i)
		cout << arr[i] << " ";
	cout << "\n";
}

// Driver Code
int main()
{
	int arr[] = { 1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17 };
	int n = sizeof(arr) / sizeof(arr[0]);
	buildHeap(arr, n);
	printHeap(arr, n);
	return 0;
}






// O(N) time complexity 

// second method 
// C++ program for building MinHeap from Array 

#include <iostream> 
using namespace std;
int n; 

// O(logN) for heapify
void maxHeapify(int arr[], int i) 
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
		maxHeapify(arr, largest); 
	} 
} 

void buildHeap(int arr[]) 
{ 
    // Perform level order traversal from last node and heapify each node 
	for (int i = n-1; i >= 0; i--) { 
		maxHeapify(arr, i); 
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








// iterative


// #include <iostream>
// using namespace std;
// void max_heap(int *a, int m, int n) {
//    int j, t;
//    t = a[m];
//    j = 2 * m;
//    while (j <= n) {
//       if (j < n && a[j+1] > a[j])
//         j = j + 1;
//       if (t > a[j])
//         break;
//       else if (t <= a[j]) {
//         a[j / 2] = a[j];
//         j = 2 * j;
//       }
//     }
//    a[j/2] = t;
//    return;
// }
// void build_maxheap(int *a,int n) {
//    int k;
//    for(k = n/2; k >= 1; k--) {
//       max_heap(a,k,n);
//    }
// }
// int main() {
//    int n, i;
//    cout<<"enter no of elements of array\n";
//    cin>>n;
//    int a[30];
//    for (i = 1; i <= n; i++) {
//       cout<<"enter elements"<<" "<<(i)<<endl;
//       cin>>a[i];
//    }
//    build_maxheap(a,n);
//    cout<<"Max Heap\n";
//    for (i = 1; i <= n; i++) {
//       cout<<a[i]<<endl;
//    }
// }