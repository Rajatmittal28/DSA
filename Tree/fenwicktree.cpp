#include<bits/stdc++.h>
using namespace std;
void update(int fen[],int n,int index,int inc)
{
    index=index+1;
    while(index<=n){
        fen[index] += inc;
        index += index & (-index); 
    }
}
int getsum(int *fen,int index)
{
    int sum=0;
    index=index+1;
    while(index>0){
        sum += fen[index];
        index -= index & (-index); 
    }
    return sum;
}
int main()
{
    int arr[] = {2, 1, 1, 3, 2, 3, 4, 5, 6, 7, 8, 9}; 
    int n = sizeof(arr)/sizeof(arr[0]);

    int *fen = new int[n+1];
    for(int i=0;i<=n;i++)
        fen[i]=0;

    for(int i=0;i<n;i++){
        update(fen,n,i,arr[i]);  // if we are using this function in starting so it will work as constucting fenwick tree
    }
    cout<<"sum in given range 0 to 6 - "<< getsum(fen,6);
    cout<<endl;
    update(fen,n,4,5); // here value of 4th index increment by 5
    cout<<"after update value sum is 0 to 6 - "<<getsum(fen,6);
}