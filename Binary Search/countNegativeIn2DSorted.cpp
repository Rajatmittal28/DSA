// Given a m x n matrix grid which is sorted in non-increasing order both row-wise and column-wise, return the number of negative numbers in grid.


#include <bits/stdc++.h>
using namespace std;

int countNegatives(vector<vector<int>>& grid,int n,int m) 
{
    int row = 0;
    int col = m-1;
    int count=0;
    while(row<n && col>=0){
        if(grid[row][col] < 0) {
            count += (n-row);
            col--;
        }
        else {
            row++;
        }
    }
    return count;
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> grid(n,vector<int>(m));
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>grid[i][j];
    cout<<countNegatives(grid,n,m);
}