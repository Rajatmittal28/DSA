// A peak element in a 2D grid is an element that is strictly greater than all of its adjacent neighbors to the left, right, top, and bottom.
// Given a 0-indexed m x n matrix mat where no two adjacent cells are equal, find any peak element mat[i][j] and return the length 2 array [i,j].
// You may assume that the entire matrix is surrounded by an outer perimeter with the value -1 in each cell.

// return index of any one peak element



// method 1

class Solution
{
public:
    vector<int> findPeakGrid(vector<vector<int>> &mat)
    {
        int startCol = 0, endCol = mat[0].size() - 1;
        while (startCol <= endCol)
        {
            int maxRow = 0, midCol = startCol + (endCol - startCol) / 2;
            for (int row = 0; row < mat.size(); row++)
                maxRow = mat[row][midCol] >= mat[maxRow][midCol] ? row : maxRow;
            bool leftIsBig = midCol - 1 >= startCol && mat[maxRow][midCol - 1] > mat[maxRow][midCol];
            bool rightIsBig = midCol + 1 <= endCol && mat[maxRow][midCol + 1] > mat[maxRow][midCol];
            if (!leftIsBig && !rightIsBig)
                return vector<int>{maxRow, midCol};
            else if (rightIsBig)
                startCol = midCol + 1;
            else
                endCol = midCol - 1;
        }

        return vector<int>{-1, -1};
    }
};




// method 2

class Solution
{
public:
    vector<int> findPeakGrid(vector<vector<int>> &mat)
    {
        int row = mat.size();
        int col = mat[0].size();
        int i = 0, j = col - 1;
        while (i >= 0 && i < row && j >= 0 && j < col)
        {
            int up = i - 1 < 0 ? -1 : mat[i - 1][j];
            int down = i + 1 >= row ? -1 : mat[i + 1][j];
            int left = j - 1 < 0 ? -1 : mat[i][j - 1];
            int right = j + 1 >= col ? -1 : mat[i][j + 1];
            if (mat[i][j] > up && mat[i][j] > left && mat[i][j] > right && mat[i][j] > down)
                return {i, j};
            int maxm = max({up, down, left, right});
            if (up == maxm)         i--;
            else if (down == maxm)  i++;
            else if (left == maxm)  j--;
            else if (right == maxm) j++;
        }
        return {-1, -1};
    }
};