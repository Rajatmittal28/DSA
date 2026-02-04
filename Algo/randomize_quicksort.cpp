#include <iostream>
#include <bits/stdc++.h>
#include<cstdlib>
#include<ctime>
using namespace std;
int comparisons = 0; 

void printarray(int arr[],int size)
{
  for(int i=0; i<10; i++)
    {
        cout<<arr[i]<<" ";
    }
} 

void random_func(int arr[]) 
{
   srand(time(NULL));
   for (int i = 9; i > 0; i--)
   {
      int j = rand()%(i + 1);
      int temp = arr[i];
      arr[i] = arr[j];
      arr[j] = temp;
   }
}

int partition(int arr[], int l, int h)
{
    int pivot = arr[l];
  int i = l, j = h;
  
  while (i < j) 
    {
      do
    {
      i++;
    }
      while (arr[i] <= pivot);    

      do
    {
      j--;
    }
      while (arr[j] > pivot);    

      if (i < j)        
    {
      comparisons++;
      int temp = arr[j];
      arr[j] = arr[i];
      arr[i] = temp;
    }
    }

  
  int t = arr[l];
  arr[l] = arr[j];
  arr[j] = t;
  return j;

}

void R_QuickSort(int arr[], int l, int h)
{
    if(l<h)
    {
        printarray(arr,10);
        cout<<endl;
        int j = partition(arr, l, h);
        R_QuickSort(arr, l, j); 
        R_QuickSort(arr, j+1, h);
        
    }
}


int main()
{
    int arr[10] = {101,15,124,28,127,47,130,59,65,87};
    arr[10] = INT_MAX;
    
    random_func(arr);
    
    R_QuickSort(arr, 0, 10);
    
    cout<<"last final number of compersions - "<<comparisons<<endl; 
    cout<<"final array - ";
    printarray(arr,10);
    return 0;
}
