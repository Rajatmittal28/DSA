//floodfill (fill given new color in place of given old color you can just move in 4 direction)
#include<bits/stdc++.h>
using namespace std;

void fillcolor(vector<vector<int>> &grid,int i,int j,int n,int m,int old_color,int new_color){
    if(i<0 || j<0 || i>=n || j>=m || grid[i][j]!=old_color)
        	return;
    else if(grid[i][j]==old_color){
        grid[i][j]=new_color;
        fillcolor(grid,i+1,j,n,m,old_color,new_color);
        fillcolor(grid,i,j+1,n,m,old_color,new_color);
        fillcolor(grid,i-1,j,n,m,old_color,new_color);
        fillcolor(grid,i,j-1,n,m,old_color,new_color);
    }
}

void printgrid(vector<vector<int>> &grid,int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    vector<vector<int>> grid={{0,2,2,2,2},{4,2,4,2,5},{5,6,7,4,5},{7,7,7,5,5},{7,8,9,12,4}};
    int n=grid.size();
    int m=grid[0].size();

    cout<<"grid before :-"<<endl;
    printgrid(grid,n,m);

    int x=4,y=0;
    int old_color = grid[x][y];
    int new_color = 9;
    fillcolor(grid,x,y,n,m,old_color,new_color);
    
    cout<<"\ngrid after :-"<<endl;
    printgrid(grid,n,m);
}
