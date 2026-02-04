// pivot element is last element 
#include<stdio.h>
#include<stdlib.h>
int comp=0;
void swap(int *a,int *b)
{
	int temp;
	temp = *a;
	*a = *b;
	*b = temp;
}

int partition(int a[],int start,int end)
{
	int pivotelement  = a[end];                    
	int pivotindex = start-1;
	int i;
	
	for(i=start;i<end;i++)
	{
		if(a[i]<pivotelement)
		{
			comp++;
			pivotindex++;
			swap(&a[i],&a[pivotindex]);
		}
	}
	swap(&a[pivotindex+1],&a[end]);
	return pivotindex+1;
}

void quickSort(int a[],int start,int end)
{
    if(start<end)
    {
		int partitionindex = partition(a,start,end);
	    quickSort(a,start,partitionindex-1);
	    quickSort(a,partitionindex+1,end);
    }
}

int main()
{
	int a[15]={14,4,26,64,13,98,69,56,234,194,7,35,453,56,84};
	int n=15,i;
	quickSort(a,0,n-1);          

	printf("last final compersions are %d\n",comp);
	printf("final sorted array : - ");
	for(i=0;i<n;i++)
		printf("%d ",a[i]);
	
	return 0;
}




// pivot element is starting element

// #include<bits/stdc++.h>
// using namespace std;

// int partition(int arr[],int start,int end){
//     int pivot = arr[start];
//     int i=end+1;
//     for(int j=end;j>start;j--){
//         if(arr[j]>pivot){
//             i--;
//             swap(arr[i],arr[j]);
//         }
//     }
//     swap(arr[i-1],arr[start]);
//     return i-1;
// }

// void quicksort(int arr[],int start,int end){
//     if(start>=end)
//         return;
//     int pivotindex = partition(arr,start,end);
//     quicksort(arr,start,pivotindex-1);
//     quicksort(arr,pivotindex+1,end);
// }


// int main()
// {
//     int n;cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++)
//         cin>>arr[i];
//     int start=0,end=n-1;
//     quicksort(arr,start,end);
//     for(int i=0;i<n;i++)
//         cout<<arr[i]<<" ";
    
// }

















// pivotelement = start element

// #include<stdio.h>
// #include<stdlib.h>

// void swap(int *a,int *b)
// {
// 	int temp;
// 	temp = *a;
// 	*a = *b;
// 	*b = temp;
// }

// int pivotElement(int a[],int l,int r)
// {
// 	int pivot,right,left;
// 	pivot = a[l];                                     
// 	right = r;
// 	left = l;

// 	while(a[left]<=pivot)
// 	{
// 		left++;
// 	}

// 	while(a[right] > pivot)
// 	{
// 		right--;
// 	}
	
// 	if(left<right)
// 	{
// 		swap(&a[left],&a[right]);                 //swap(&a,&b)
// 	}
	
// 	else 
//     {
// 		swap(&a[right],&a[l]);
// 		return right;
// 	}

// 	pivotElement(a,l,r);
// }


// void quickSort(int a[],int l,int r)
// {
// 	int left,right,pivotIndex;
// 	left = l,right = r;
// 	pivotIndex = pivotElement(a,left,right);     //pivotElemeent(array,lowerbound,upparbound)
	
//     if(l<r)
//     {
// 	    quickSort(a,l,pivotIndex-1);
// 	    quickSort(a,pivotIndex+1,right);
//     }
// }

// int main()
// {
// 	int a[5]={11,2,4,12,3};
// 	int n,i;
// 	n=5;
	
// 	quickSort(a,0,n-1);          //quicksort(array, lower bound, upper bound)

// 	for(i=0;i<n;i++)
// 	{
// 		printf("%d ",a[i]);
// 	}
	
// 	return 0;
// }

