// Given an n x m matrix where each of the rows and columns is sorted in ascending order, return the kth smallest element in the matrix.

#include <bits/stdc++.h>
using namespace std;


int searchMatrix(vector<vector<int>>& matrix,int n,int target) {   
    int i=n-1,j=0,cnt=0; 
    while(i>=0 && j<n){
        if(matrix[i][j]>target)
            i--;   
        else{
            cnt += i+1;   
            j++;    
        }
    } 
    return cnt;          
}
        
int kthSmallest(vector<vector<int>>& matrix,int n,int m,int k) {
    int start=matrix[0][0];
    int end=matrix[n-1][m-1];         
    while(start<end){
        int mid=start+(end-start)/2;
        int idx=searchMatrix(matrix,n,mid);
        if(idx<k)
            start=mid+1;
        else
            end=mid;      
    }          
    return start; 
}


int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> matrix(n,vector<int>(m));
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>matrix[i][j];
    int k;
    cin>>k;
    cout<<kthSmallest(matrix,n,m,k);
}