#include<bits/stdc++.h>
using namespace std;

void display(vector<vector<int>> &board){
    for(auto i : board){
        for(auto j : i)
            cout<<j<<" ";
        cout<<endl;
    }
    return;
}

void fillboard(vector<vector<int>> &board,int n,int row,int col,int count)
{
    if(row<0 || row>=n || col<0 || col>=n || board[row][col]>0)
        return;
    else if (count == n*n-1){
        board[row][col]=count;
        display(board);
        cout<<endl<<endl;
        board[row][col]=0;
        return;
    }

    board[row][col]=count;
    fillboard(board,n,row+2,col+1,count+1);
    fillboard(board,n,row+1,col+2,count+1);
    fillboard(board,n,row-1,col+2,count+1);
    fillboard(board,n,row-2,col+1,count+1);
    fillboard(board,n,row-2,col-1,count+1);
    fillboard(board,n,row-1,col-2,count+1);
    fillboard(board,n,row+1,col-2,count+1);
    fillboard(board,n,row+2,col-1,count+1);
    board[row][col]=0;
    
}   

int main()
{
    int n;
    cin>>n;
    vector<vector<int>> board(n,vector<int>(n,0));
    fillboard(board,n,0,0,0);
}