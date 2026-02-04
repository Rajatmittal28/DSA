// method 1

#include <bits/stdc++.h>
using namespace std;
#define N 9

void printGrid(int grid[N][N]) {
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < N; j++) {
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }
}

bool issafe(int grid[N][N], int c, int row, int col) {
    for(int i=0;i<9;i++) {
        if(board[i][col]==c)                        return false;
        if(board[row][i]==c)                        return false;
        if(board[3*(row/3)+i/3][3*(col/3)+i%3]==c)  return false;
    }
    return true;
}

bool solve(int board[N][N]) 
{
    for(int i=0;i<N;i++) {
        for(int j=0;j<N;j++) {
            if(board[i][j]==0) {
                for(int c=1;c<=9;c++) {
                    if(issafe(board,c,i,j)) {
                        board[i][j]=c;
                        if(solve(board))  return true;
                        else              board[i][j]=0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}

bool SolveSudoku(int grid[N][N])
{
    return solve(grid);
}

int main()
{
    int grid[N][N] =
        {{3, 0, 6, 5, 0, 8, 4, 0, 0},
         {5, 2, 0, 0, 0, 0, 0, 0, 0},
         {0, 8, 7, 0, 0, 0, 0, 3, 1},
         {0, 0, 3, 0, 1, 0, 0, 8, 0},
         {9, 0, 0, 8, 6, 3, 0, 0, 5},
         {0, 5, 0, 0, 9, 0, 6, 0, 0},
         {1, 3, 0, 0, 0, 0, 2, 5, 0},
         {0, 0, 0, 0, 0, 0, 0, 7, 4},
         {0, 0, 5, 2, 0, 6, 3, 0, 0}};

    if (SolveSudoku(grid) == true)
        printGrid(grid);
    else
        cout << "No solution exists";
}








// method 2


#include <bits/stdc++.h>
using namespace std;
#define N 9

void printGrid(int grid[N][N])
{
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }
}

bool issafe(int grid[N][N], int l, int row, int col)
{
    for (int i = 0; i < N; i++){
        if (grid[i][col] == l) 
            return false;
    }
    for (int i = 0; i < N; i++) {
        if (grid[row][i] == l) 
            return false;
    }

    int submatrow = 3 * (row / 3);
    int submatcol = 3 * (col / 3);
    for (int i = submatrow; i < submatrow + 3; i++) {
        for (int j = submatcol; j < submatcol + 3; j++) {
            if (grid[i][j] == l)
                return false;
        }
    }
    return true;
}

bool solve(int grid[N][N], int row, int col)
{
    if (row == N)            return true;
    if (col == N)            return solve(grid, row + 1, 0);
    if(grid[row][col] != 0)  return solve(grid, row, col + 1);
    for (int l = 1; l <= 9; l++) {
        if (issafe(grid, l, row, col) == true) {
            grid[row][col] = l;
            if (solve(grid, row, col + 1) == true) return true;
            grid[row][col] = 0;
        }
    }
    return false;
}

bool SolveSudoku(int grid[N][N])
{
    return solve(grid, 0, 0);
}

int main()
{
    int grid[N][N] =
        {{3, 0, 6, 5, 0, 8, 4, 0, 0},
         {5, 2, 0, 0, 0, 0, 0, 0, 0},
         {0, 8, 7, 0, 0, 0, 0, 3, 1},
         {0, 0, 3, 0, 1, 0, 0, 8, 0},
         {9, 0, 0, 8, 6, 3, 0, 0, 5},
         {0, 5, 0, 0, 9, 0, 6, 0, 0},
         {1, 3, 0, 0, 0, 0, 2, 5, 0},
         {0, 0, 0, 0, 0, 0, 0, 7, 4},
         {0, 0, 5, 2, 0, 6, 3, 0, 0}};

    if (SolveSudoku(grid) == true)
        printGrid(grid);
    else
        cout << "No solution exists";
}
