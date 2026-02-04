// given a 2d array which is row wise and column wise sorted
// and a value given check is that value present in 2d array or not


#include <bits/stdc++.h>
using namespace std;

bool bianrySearch(vector<vector<int>> &arr,int n,int m,int key)
{
    int row = 0;
    int col = m-1;
    while(row<n && col>=0){
        if(arr[row][col] == key) 
            return true;
        else if(arr[row][col] > key)
            col--;
        else if(arr[row][col] < key)
            row++;
    }
    return false;
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> arr(n,vector<int>(m));
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>arr[i][j];
    int key;
    cin>>key;
    cout<<bianrySearch(arr,n,m,key);
}