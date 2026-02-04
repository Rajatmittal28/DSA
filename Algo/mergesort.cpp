// ist method by creating new arrays
#include <bits/stdc++.h>
using namespace std;
class MergeSorting{
    public:
void merge(int start,int mid,int end,int arr[]){
    int len1 = mid-start+1;
    int len2 = end-mid;
    int first[len1],second[len2];
    int arrIndex = 0;
    for(int i=start;i<=mid;i++){
        first[arrIndex++] = arr[i];
    }
    arrIndex=0;
    for(int i=mid+1;i<=end;i++){
        second[arrIndex++] = arr[i];
    }
    int i=0,j=0;
    arrIndex=start;
    while(i<len1 && j<len2){
        if(first[i] < second[j])
            arr[arrIndex++] = first[i++];
        else 
            arr[arrIndex++] = second[j++];
    }
    while(j<len2){
        arr[arrIndex++] = second[j++];
    }
    while(i<len1){
        arr[arrIndex++] = first[i++];
    }
}
void mergeSort(int start,int end,int arr[]){
    if(start >= end) return ;
    int mid = start + (end-start)/2;
    mergeSort(start,mid,arr);
    mergeSort(mid+1,end,arr);
    merge(start,mid,end,arr);
}
};
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    MergeSorting obj;
    obj.mergeSort(0,n-1,arr);
    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";
    return 0;
}




// second method by indexing 
#include<bits/stdc++.h>
using namespace std;
void merge(int arr[],int start,int end,int mid){
    int ans[end+1];
    int i=start,j=mid+1,k=start;
    while(i<=mid && j<=end){
        if(arr[i]<=arr[j]){
            ans[k++] = arr[i++];
        }
        else{
            ans[k++] = arr[j++];
        }
    }
    while(j<=end){
        ans[k++] = arr[j++];
    }
    while(i<=mid){
        ans[k++] = arr[i++];
    }
    
    for(k=start;k<=end;k++)
        arr[k]=ans[k-start];
}

void mergesort(int arr[],int start,int end){
    if(start>=end) return;
    int mid = (start+end)/2;
    mergesort(arr,start,mid);
    mergesort(arr,mid+1,end);
    merge(arr,start,end,mid);
}

int main()
{
    int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];

    mergesort(arr,0,n-1);
    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";
}

















// count here 
#include<stdio.h>
#define max 20;
int count=0;
int a[15] = {100, 143, 139, 226, 27, 3, 35, 56, 78, 440, 2,69,323,212,84};
int b[15];
int mid;
int merge(int a[],int lb,int mid,int ub)
{
    int i=lb;
    int j=mid+1;
    int k=lb;
    while(i<=mid&&j<=ub)  {
        if(a[i]<=a[j]) {
            count++;
            b[k++]=a[i++];
        }
        else{    
            b[k++]=a[j++];
        }
    }
    if(i>mid) {
        count++;
        while(j<=ub) {
            b[k++]=a[j++];
        }
    }
    else{
        count++;
        while(i<=mid){
            b[k++]=a[i++];
        }
    }
    for(k=lb;k<=ub;k++)
        a[k]=b[k];
}

int mergesort(int a[],int lb,int ub) {
    if(lb<ub) {
       int mid=(lb+ub)/2;
       mergesort(a,lb,mid);
       mergesort(a,mid+1,ub);
       merge(a,lb,mid,ub);
    }
}

int main()
{
    int i,lb,ub;
    printf("array before sorting\n");
    for(i = 0; i < 15; i++)
      printf("%d ", a[i]);

    mergesort(a,0,14);

    printf("\nfinal count - %d\n",count);
    printf("\narray after sorting\n");
    for(i = 1; i < 14; i++)
      printf("%d ", a[i]);
}












// not working 

// #include <bits/stdc++.h>
// using namespace std;

// void merge(int start,int mid,int end,int arr[]){
//     cout << "start = " << start << " mid = " << mid << " end = " << end << endl;
//     int len1 = mid-start+1;
//     int len2 = end-mid;
//     int arrIndex = 0;
//     int firstInd = start,secondInd = mid+1;
//     int newArray[len1+len2];
//     while(firstInd<len1 && secondInd<len2){
//         if(arr[firstInd] < arr[secondInd])
//             newArray[arrIndex++] = arr[firstInd++];
//         else 
//             newArray[arrIndex++] = arr[secondInd++];
//     }
//     while(secondInd<len2){
//         newArray[arrIndex++] = arr[secondInd++];
//     }
//     while(firstInd<len1){
//         newArray[arrIndex++] = arr[firstInd++];
//     }
//     int k = start;
//     for(int i=0;i<len1+len2;i++){
//         // cout << newArray[i] << " " ;
//         arr[k++] = newArray[i];
//     }
//     cout << endl;
        
// }

// void mergeSort(int start,int end,int arr[]){
//     if(start >= end) return ;
//     int mid = start + (end-start)/2;
//     mergeSort(start,mid,arr);
//     mergeSort(mid+1,end,arr);
//     merge(start,mid,end,arr);
// }

// int main()
// {
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++)
//         cin>>arr[i];
    
//     mergeSort(0,n-1,arr);
//     for(int i=0;i<n;i++)
//         cout << arr[i] << " ";
// }

