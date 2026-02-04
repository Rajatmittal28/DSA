
// ist possible combination 

#include<bits/stdc++.h>
using namespace std;

bool issafe(int r,int c,int n,vector<vector<int>> &board){
    for(int k=r;k>=0;k--){
        if(board[k][c]==1)
            return false;
    }

    int x=r-1,y=c-1;
    while(x>=0&&y>=0){
        if(board[x][y]==1)
            return false;
        x--;y--;
    }

    int p=r-1,q=c+1;
    while(p>=0 && q<n){
        if(board[p][q]==1)
            return false;
        p--;q++;
    }

    return true;
}

bool nqueen(vector<vector<int>> &board,int n,int row)
{
    if(row==n) return true;
    for(int col=0;col<n;col++){
        if(issafe(row,col,n,board)==true){
            board[row][col]=1;
            if(nqueen(board,n,row+1)==true) return true;
            board[row][col]=0;
        }
    }
    return false;
}

int main()
{
    int n;
    cin>>n;
    vector<vector<int>> board(n,vector<int>(n,0));
    nqueen(board,n,0);

    for(auto it:board){
        for(auto jt:it){
            cout<<jt<<" ";
        }
        cout<<endl;
    }
}











// all possible answer 


#include<bits/stdc++.h>
using namespace std;

//stroing all possible combinations 
vector<vector<vector<int>>> answer;

bool issafe(int r,int c,int n,vector<vector<int>> &board){
    for(int k=r;k>=0;k--){
        if(board[k][c]==1)
            return false;
    }

    int x=r-1,y=c-1;
    while(x>=0&&y>=0){
        if(board[x][y]==1)
            return false;
        x--;y--;
    }

    int p=r-1,q=c+1;
    while(p>=0 && q<n){
        if(board[p][q]==1)
            return false;
        p--;q++;
    }

    return true;
}

void nqueen(vector<vector<int>> &board,int n,int row)
{
    if(row==n) {
        answer.push_back(board);
        return;
    }
    for(int col=0;col<n;col++){
        if(issafe(row,col,n,board)==true){
            board[row][col]=1;
            nqueen(board,n,row+1);
            board[row][col]=0;
        }
    }
}

vector<vector<vector<int>>>  solveNQueens(vector<vector<int>> board,int n){
    if(n <= 0) return {{}};
    nqueen(board,n,0);
    return answer;
}

int main()
{
    int n;
    cin>>n;
    vector<vector<int>> board(n,vector<int>(n,0));
    solveNQueens(board,n);
    for(auto i : answer) {
        for(auto j : i){
            for(auto k : j) {
                cout << k << " ";
            }
            cout<<endl; 
        }
        cout<<endl<<endl;
    }
}