#include <stdio.h> 

/* An utility function to print array of size n */
void print_array(int arr[], int n) 
{ 
  if (n <= 0)
    return;

  for (int i = 0; i < n; ++i) 
  {
    printf("%d ", arr[i]);
  } 
  printf("\n"); 
} 

/* Swaps two array elements */
void swap (int *a, int *b)
{
  int tmp;
  tmp = *a;
  *a = *b;
  *b = tmp;
}
/******/
/* To heapify(min) subtree root @ index i */
/* Arguments - */
/* ARR[] - Input array */
/* N - Size of the array */
/* I - Index of the heap's root */
/******/ 
void min_heapify(int arr[], int n, int i) 
{ 
  int smallest = i;    /* smallest as root */ 
  int l = (2 * i) + 1; /* left */
  int r = (2 * i) + 2; /* right */
  
  /* If left child is smaller than root */
  if (l < n && arr[l] < arr[smallest]) 
    smallest = l; 
  
  /* If right child is smaller than smallest so far*/ 
  if (r < n && arr[r] < arr[smallest]) 
    smallest = r; 
  
  /* If smallest is not root */
  if (smallest != i) 
  { 
    swap(&arr[i], &arr[smallest]); 
  
    /* Recursively heapify the sub-tree */
    min_heapify(arr, n, smallest); 
  } 
} 

/******/
/* To heapify(max) subtree root @ index i */
/* Arguments - */
/* ARR[] - Input array */
/* N - Size of the array */
/* I - Index of the heap's root */
/******/ 
void max_heapify(int arr[], int n, int i) 
{ 
  int largest = i; /* largest as root */
  int l = (2 * i) + 1; /* left */
  int r = (2 * i) + 2; /* right */
  
  /* If left child is larger than root */ 
  if (l < n && arr[l] > arr[largest]) 
    largest = l; 
  
  /* If right child is larger than largest so far*/ 
  if (r < n && arr[r] > arr[largest]) 
    largest = r; 
  
  /* If largest is not root */
  if (largest != i) 
  { 
    swap(&arr[i], &arr[largest]); 
  
    /* Recursively heapify the sub-tree */
    max_heapify(arr, n, largest); 
  } 
}


void (* heapify) (int arr[], int n, int i);


/******/
/* Heap sort algorithm example */
/* Arguments : */
/* ARR[] - Input array */
/* N - Size of the array */
/******/
void heap_sort(int arr[], int n) 
{ 
  /* Build heap (rearrange elements) */ 
  for (int i = n / 2 - 1; i >= 0; i--)
  {  
    printf ("Build heap @index #%d\n", i);  
    heapify(arr, n, i); 
    print_array(arr, n);
  }
  
  /* One by one extract an element from heap */
  for (int i=n-1; i>=0; i--) 
  { 
    /* Move current root to end */
    printf ("Move current root %d to end\n", arr[0]); 
    swap(&arr[0], &arr[i]);

    print_array(arr, i);
    if (i)
      printf ("Build heap rearranging elements\n");
        
    /* call max heapify on the reduced heap */
    heapify(arr, i, 0); 
    print_array(arr, i);
  } 
} 
  
#define SORT_ASCENING 1 /* 1 or 0*/

int main() 
{ 
  int arr[] = {101, 15, 124, 28, 127, 47, 130, 59,65,87}; 
  int n = sizeof(arr)/sizeof(arr[0]); 
 
  #if SORT_ASCENING
    printf ("Sorting in ascending order using max heap \n"); 
    heapify = max_heapify ;
  #else
    printf ("Sorting in descending order using min heap \n"); 
    heapify = min_heapify ;
  #endif

    printf ("Original array is \n");
    print_array(arr, n); 
    heap_sort(arr, n); 
  
    printf ("Sorted array is \n"); 
    print_array(arr, n); 
}


























// #include<cstdio>
// #include<cstdlib>
// #include<iostream>
// using namespace std;
 
// void maxHeapify(long i,int A[],int SIZE,int heapsize){
//     long largest;
//     //   Find index of first, second, third child
//     long l = 3 * i + 1;
//     long m = 3 * i + 2;
//     long r = 3 * i + 3;

//     // Find largest among the parent and its child. And save that index
//     if(l < heapsize && A[l] > A[i])
//         largest = l;
//     else
//         largest = i;
 
//     if(m < heapsize && A[m] > A[largest])
//         largest = m;
 
//     if(r < heapsize && A[r] > A[largest])
//         largest = r;
//     //   If the largest index is not of parent then there is another bigger value So swap that value with parent
//     if(largest != i){
//         swap(A[i], A[largest]);
//         maxHeapify(largest,A,SIZE,heapsize);
//     }
// }
 
// void buildMaxHeap(int A[],int SIZE,int heapsize){
//     long j; 
//     //Starting from the last parent to root max heapify
//     for(j = heapsize / 3 - 1; j >= 0; --j)
//         maxHeapify(j,A,SIZE,heapsize);
// }
 
// void heapsort(int A[],int SIZE,int heapsize){
//     buildMaxHeap(A,SIZE,heapsize);
//     long i;
//     // Send biggest value root in the end then max heapify from root again
//     // this procedure sorts in ascending order because of max heap
//     for(i = heapsize-1; i > 0; --i){
//         swap(A[0], A[i]);
//         --heapsize;
//         maxHeapify(0,A,SIZE,heapsize);
//     }
// }
 
// int main(){
//     cout<<"enter size of array: ";
//     int SIZE;
//     cin>>SIZE;
//     int heapsize = SIZE;

//     cout<<"enter elements of array: ";
//     int A[SIZE];
//     for(int i=0;i<SIZE;i++)
//         cin>>A[i];

//     printf("\nArray after sorting: ");
//     heapsort(A,SIZE,heapsize); 
//     for(int i = 0; i < SIZE; ++i)
//         printf("%ld ", A[i]);

//     return 0;
// }



























// // // C++ program for implementation of Heap Sort 
// // #include <iostream> 
// // using namespace std; 

// // // To heapify a subtree rooted with node i which is 
// // // an index in arr[]. n is size of heap 
// // void heapify(int arr[], int n, int i) 
// // { 
// // 	int largest = i; // Initialize largest as root 
// // 	int l = 2 * i + 1; // left = 2*i + 1 
// // 	int r = 2 * i + 2; // right = 2*i + 2 

// // 	// If left child is larger than root 
// // 	if (l < n && arr[l] > arr[largest]) 
// // 		largest = l; 

// // 	// If right child is larger than largest so far 
// // 	if (r < n && arr[r] > arr[largest]) 
// // 		largest = r; 

// // 	// If largest is not root 
// // 	if (largest != i) { 
// // 		swap(arr[i], arr[largest]); 

// // 		// Recursively heapify the affected sub-tree 
// // 		heapify(arr, n, largest); 
// // 	} 
// // } 

// // // main function to do heap sort 
// // void heapSort(int arr[], int n) 
// // { 
// // 	// Build heap (rearrange array) 
// // 	for (int i = n / 2 - 1; i >= 0; i--) 
// // 		heapify(arr, n, i); 

// // 	// One by one extract an element from heap 
// // 	for (int i = n - 1; i >= 0; i--) { 
// // 		// Move current root to end 
// // 		swap(arr[0], arr[i]); 

// // 		// call max heapify on the reduced heap 
// // 		heapify(arr, i, 0); 
// // 	} 
// // } 

// // /* A utility function to print array of size n */
// // void printArray(int arr[], int n) 
// // { 
// // 	for (int i = 0; i < n; ++i) 
// // 		cout << arr[i] << " "; 
// // 	cout << "\n"; 
// // } 

// // // Main function 
// // int main() 
// // { 
// // 	int arr[] = { 12, 11, 13, 5, 6, 7 }; 
// // 	int n = sizeof(arr) / sizeof(arr[0]); 

// // 	heapSort(arr, n); 

// // 	cout << "Sorted array is \n"; 
// // 	printArray(arr, n); 
// // } 



























































// // // C++ program to demonstrate all operations of 
// // // k-ary Heap 
// // #include<bits/stdc++.h> 

// // using namespace std; 

// // // function to heapify (or restore the max- heap 
// // // property). This is used to build a k-ary heap 
// // // and in extractMin() 
// // // att[] -- Array that stores heap 
// // // len -- Size of array 
// // // index -- index of element to be restored 
// // //		 (or heapified) 
// // void restoreDown(int arr[], int len, int index, 
// // 										int k) 
// // { 
// // 	// child array to store indexes of all 
// // 	// the children of given node 
// // 	int child[k+1]; 

// // 	while (1) 
// // 	{ 
// // 		// child[i]=-1 if the node is a leaf 
// // 		// children (no children) 
// // 		for (int i=1; i<=k; i++) 
// // 			child[i] = ((k*index + i) < len) ? 
// // 					(k*index + i) : -1; 

// // 		// max_child stores the maximum child and 
// // 		// max_child_index holds its index 
// // 		int max_child = -1, max_child_index ; 

// // 		// loop to find the maximum of all 
// // 		// the children of a given node 
// // 		for (int i=1; i<=k; i++) 
// // 		{ 
// // 			if (child[i] != -1 && 
// // 				arr[child[i]] > max_child) 
// // 			{ 
// // 				max_child_index = child[i]; 
// // 				max_child = arr[child[i]]; 
// // 			} 
// // 		} 

// // 		// leaf node 
// // 		if (max_child == -1) 
// // 			break; 

// // 		// swap only if the key of max_child_index 
// // 		// is greater than the key of node 
// // 		if (arr[index] < arr[max_child_index]) 
// // 			swap(arr[index], arr[max_child_index]); 

// // 		index = max_child_index; 
// // 	} 
// // } 

// // // Restores a given node up in the heap. This is used 
// // // in decreaseKey() and insert() 
// // void restoreUp(int arr[], int index, int k) 
// // { 
// // 	// parent stores the index of the parent variable 
// // 	// of the node 
// // 	int parent = (index-1)/k; 

// // 	// Loop should only run till root node in case the 
// // 	// element inserted is the maximum restore up will 
// // 	// send it to the root node 
// // 	while (parent>=0) 
// // 	{ 
// // 		if (arr[index] > arr[parent]) 
// // 		{ 
// // 			swap(arr[index], arr[parent]); 
// // 			index = parent; 
// // 			parent = (index -1)/k; 
// // 		} 

// // 		// node has been restored at the correct position 
// // 		else
// // 			break; 
// // 	} 
// // } 

// // // Function to build a heap of arr[0..n-1] and alue of k. 
// // void buildHeap(int arr[], int n, int k) 
// // { 
// // 	// Heapify all internal nodes starting from last 
// // 	// non-leaf node all the way upto the root node 
// // 	// and calling restore down on each 
// // 	for (int i= (n-1)/k; i>=0; i--) 
// // 		restoreDown(arr, n, i, k); 
// // } 

// // // Function to insert a value in a heap. Parameters are 
// // // the array, size of heap, value k and the element to 
// // // be inserted 
// // void insert(int arr[], int* n, int k, int elem) 
// // { 
// // 	// Put the new element in the last position 
// // 	arr[*n] = elem; 

// // 	// Increase heap size by 1 
// // 	*n = *n+1; 

// // 	// Call restoreUp on the last index 
// // 	restoreUp(arr, *n-1, k); 
// // } 

// // // Function that returns the key of root node of 
// // // the heap and then restores the heap property 
// // // of the remaining nodes 
// // int extractMax(int arr[], int* n, int k) 
// // { 
// // 	// Stores the key of root node to be returned 
// // 	int max = arr[0]; 

// // 	// Copy the last node's key to the root node 
// // 	arr[0] = arr[*n-1]; 

// // 	// Decrease heap size by 1 
// // 	*n = *n-1; 

// // 	// Call restoreDown on the root node to restore 
// // 	// it to the correct position in the heap 
// // 	restoreDown(arr, *n, 0, k); 

// // 	return max; 
// // } 

// // // Driver program 
// // int main() 
// // { 
// // 	const int capacity = 100; 
// // 	int arr[capacity] = {4, 5, 6, 7, 8, 9, 10}; 
// // 	int n = 7; 
// // 	int k = 3; 

// // 	buildHeap(arr, n, k); 

// // 	printf("Built Heap : \n"); 
// // 	for (int i=0; i<n; i++) 
// // 		printf("%d ", arr[i]); 

// // 	int element = 3; 
// // 	insert(arr, &n, k, element); 

// // 	printf("\n\nHeap after insertion of %d: \n", 
// // 			element); 
// // 	for (int i=0; i<n; i++) 
// // 		printf("%d ", arr[i]); 

// // 	printf("\n\nExtracted max is %d", 
// // 				extractMax(arr, &n, k)); 

// // 	printf("\n\nHeap after extract max: \n"); 
// // 	for (int i=0; i<n; i++) 
// // 		printf("%d ", arr[i]); 

// // 	return 0; 
// // }