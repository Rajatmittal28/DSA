// given a grid (filled by 0s and 1s) 0 is water 1 is land  find how many land parts are there  
// if two 1s are nbrs then area is 2 find max area 


#include<bits/stdc++.h>
using namespace std;

int fun(vector<vector<int>> &grid,int i,int j,int n,int m){
    if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==0)
        	return 0;
    
    grid[i][j]=0;
    return 1+fun(grid,i+1,j,n,m)+fun(grid,i-1,j,n,m)+fun(grid,i,j+1,n,m)+fun(grid,i,j-1,n,m)
        +fun(grid,i+1,j+1,n,m)+fun(grid,i-1,j+1,n,m)+fun(grid,i-1,j-1,n,m)+fun(grid,i+1,j-1,n,m);
}

int maxAreaOfIsland(vector<vector<int>> &grid, int n, int m) {
    int maxarea=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1){
                maxarea = max(maxarea,fun(grid,i,j,n,m));
            }
        }
    }
    return maxarea;
}

int main(){
    int n,m;
    vector<vector<int>> grid={{0,0,1, 1, 0},{1,0,1,1,0},{0, 1, 0, 0, 0},{0, 0, 0, 0, 1}};
    n=grid.size();
    m=grid[0].size();
    cout<<maxAreaOfIsland(grid,n,m);

}


// 1. Leetcode 1254. Number of Closed Islands