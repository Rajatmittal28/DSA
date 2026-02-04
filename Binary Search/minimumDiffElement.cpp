// given a sorted array and a key
// find a element from array such that if we do abs(element-key) then we will get a value it should be minimum

// ans will be min of two possible values
// that two possible values are two nearest values of that key  after that values difference will increase always
// means first value is greatest in all smaller values means floor
// and second value is smallest in all bigger values means ceil 
// ans = min(abs(key-floor),abs(ceil-key))


#include<bits/stdc++.h>
using namespace std;

int findFloor(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    int ans;
    while(start <= end ){
        int mid = start + (end-start)/2;
        if(arr[mid] == value)
            return arr[mid];
        if (arr[mid] < value) {      
            ans = arr[mid];
            start = mid+1;
        }
        else if(arr[mid] > value)
            end = mid-1;
    }
    return ans;
}


int findCeil(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    int ans;
    while(start <= end ){
        int mid = start + (end-start)/2;
        if(arr[mid] == value)
            return arr[mid];
        if (arr[mid] < value) 
            start = mid+1;
        else if(arr[mid] > value){     
            ans = arr[mid];
            end = mid-1;
        }
    }
    return ans;
}


int miniDiffElement(int arr[],int n,int key)
{
    int start = 0;
    int end = n-1;
    int floor = findFloor(arr,n,key);
    int ceil  =  findCeil(arr,n,key);
    int ans = min(abs(key-floor),abs(ceil-key));
    return ans;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int key;
    cin>>key;
    cout<<miniDiffElement(arr,n,key);
}