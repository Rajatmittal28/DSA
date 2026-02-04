#include<bits/stdc++.h>
using namespace std;
 
// Function that performs Radix Sort
void radix_sort(int arr[], int n){
 
    //step 1:  Find the maxumum element
    int maximum = arr[0];
    for(int i=1;i<n;i++){
        maximum = max(maximum, arr[i]);
    }
 
    // Step 2: Count the number of digits of the maximum number
    int digits = 0;
    while(maximum > 0){
        digits++;
        maximum /= 10;
    }
 
    // Step 3, 4, 5: Arrange the numbers on the basis of digits
    for(int i=0;i<digits;i++){
 
        // Units/Tens/Hundreds - used to determine which digit
        int power = pow(10, i);
 
        // Holds the updated array 
        int new_array[n];
 
        // Counting Sort Array - required for arranging digits [0-9]
        int count[10];
 
        // Initializing Count Array
        memset(count, 0, sizeof(count));
 
        // Calculating frequency of digits
        for(int j=0;j<n;j++){
 
            // The digit under consideration in this iteration
            int num = (arr[j]/power) % 10;
 
            count[num]++;
        }
 
        // Cumulative frequency of count array
        for(int j=1;j<10;j++){
            count[j] += count[j-1];
        }
 
        // Designating new positions in the updated array
        for(int j=n-1;j>=0;j--){
 
            // The digit under consideration in this iteration
            int num = (arr[j]/power) % 10;
 
            new_array[count[num]-1] = arr[j];
            count[num]--;
        }
 
        // Updating the original array using New Array
        for(int j=0;j<n;j++)
            arr[j] = new_array[j];
     
    }
 
    // Printing the sorted array
    cout<<"sorted array is: ";
    for(int j=0;j<n;j++)
        cout<<arr[j]<<" ";
 
    cout<<endl;           
}
 
// The main function
int main(){
 
    int n;
    cout<<"Enter size of array: ";
    cin>>n;

    cout<<"Now enter array which you want to sort: ";
    int a[n];
    for(int i=0;i<n;i++)
        cin>>a[i];

 
    // Function call for the Radix Sort Algorithm 
    radix_sort(a, n);
 
    return 1;
}
































































// #include <iostream> 
// using namespace std; 

// // A utility function to get maximum value in arr[] 
// int getMax(int arr[], int n) 
// { 
// 	int mx = arr[0]; 
// 	for (int i = 1; i < n; i++) 
// 		if (arr[i] > mx) 
// 			mx = arr[i]; 
// 	return mx; 
// } 

// // A function to do counting sort of arr[] according to  the digit represented by exp. 
// void countSort(int arr[], int n, int exp) 
// { 
// 	int output[n]; // output array 
// 	int i, count[10] = { 0 }; 

// 	// Store count of occurrences in count[] 
// 	for (i = 0; i < n; i++) 
// 		count[(arr[i] / exp) % 10]++; 

// 	// Change count[i] so that count[i] now contains actual position of this digit in output[] 
// 	for (i = 1; i < 10; i++) 
// 		count[i] += count[i - 1]; 

// 	// Build the output array 
// 	for (i = n - 1; i >= 0; i--) { 
// 		output[count[(arr[i] / exp) % 10] - 1] = arr[i]; 
// 		count[(arr[i] / exp) % 10]--; 
// 	} 

// 	// Copy the output array to arr[], so that arr[] now  contains sorted numbers according to current digit 
// 	for (i = 0; i < n; i++) 
// 		arr[i] = output[i]; 
// } 

// // The main function to that sorts arr[] of size n using Radix Sort 
// void radixsort(int arr[], int n) 
// { 
// 	// Find the maximum number to know number of digits 
// 	int m = getMax(arr, n); 

// 	// Do counting sort for every digit. Note that instead  of passing digit number, exp is passed. exp is 10^i 
// 	// where i is current digit number 
// 	for (int exp = 1; m / exp > 0; exp *= 10) 
// 		countSort(arr, n, exp); 
// } 

// // A utility function to print an array 
// void print(int arr[], int n) 
// { 
// 	for (int i = 0; i < n; i++) 
// 		cout << arr[i] << " "; 
// } 

// // Driver Code 
// int main() 
// { 
// 	int arr[] = { 200,400,100,23,56,11,89,54,34,90,69,96 }; 
// 	int n = sizeof(arr) / sizeof(arr[0]); 
	
// 	// Function Call 
// 	radixsort(arr, n); 
// 	cout<<"Sorted array is - ";print(arr, n); 
// 	return 0; 
// }





















