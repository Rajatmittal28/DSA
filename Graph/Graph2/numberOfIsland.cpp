// given a grid (filled by 0s and 1s) 0 is water 1 is land  find how many land parts are there  
// if we find 1 at some place then check all 8 direction for land part

#include<bits/stdc++.h>
using namespace std;

int isValid(vector<vector<int>> &grid,int i,int j,int n,int m){
    if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==0)
        	return 0;
    
    grid[i][j]=0;
    return 1+isValid(grid,i+1,j,n,m)+isValid(grid,i-1,j,n,m)+isValid(grid,i,j+1,n,m)+isValid(grid,i,j-1,n,m)
        +isValid(grid,i+1,j+1,n,m)+isValid(grid,i-1,j+1,n,m)+isValid(grid,i-1,j-1,n,m)+isValid(grid,i+1,j-1,n,m);
}

int NumberOfIsland(vector<vector<int>> &grid, int n, int m) {
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1){
                count++;
                isValid(grid,i,j,m,n);  
            }
        }
    }
    return count;
}

int main(){
    int n,m;
    vector<vector<int>> grid={{0,0,1, 1, 0},{1,0,1,1,0},{0, 1, 0, 0, 0},{0, 0, 0, 0, 1}};
    n=grid.size();
    m=grid[0].size();
    cout<<NumberOfIsland(grid,n,m);

}


// Questions 
// 1. Leetcode 1254. Number of Closed Islands