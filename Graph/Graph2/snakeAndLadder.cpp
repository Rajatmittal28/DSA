// 909. Snakes and Ladders
// You are given an n x n integer matrix board where the cells are labeled from 1 to n2 in a Boustrophedon style starting from the bottom left of the board (i.e. board[n - 1][0]) and alternating direction each row.
// You start on square 1 of the board. In each move, starting from square curr, do the following:
// Choose a destination square next with a label in the range [curr + 1, min(curr + 6, n2)].
// This choice simulates the result of a standard 6-sided die roll: i.e., there are always at most 6 destinations, regardless of the size of the board.
// If next has a snake or ladder, you must move to the destination of that snake or ladder. Otherwise, you move to next.
// The game ends when you reach the square n2.
// A board square on row r and column c has a snake or ladder if board[r][c] != -1. The destination of that snake or ladder is board[r][c]. Squares 1 and n2 do not have a snake or ladder.
// Note that you only take a snake or ladder at most once per move. If the destination to a snake or ladder is the start of another snake or ladder, you do not follow the subsequent snake or ladder.
// For example, suppose the board is [[-1,4],[-1,3]], and on the first move, your destination square is 2. You follow the ladder to square 3, but do not follow the subsequent ladder to 4.
// Return the least number of moves required to reach the square n2. If it is not possible to reach the square, return -1.

class Solution {
public:
    pair<int, int> coordinates(int x, int n) // find the coordinates given integer
    {
        int r = n - (x-1)/n -1;
        int c = (x-1)%n;
        if(r%2==n%2)
            return {r,n-c-1};
        return {r, c};
    }
    int snakesAndLadders(vector<vector<int>>& board) {
        int steps = 0;
        queue<int> q;
        q.push(1);
        int n = board.size();
        vector<vector<bool>> visited(n, vector<bool>(n)); // so that we are not trapped in a loop
        visited[board.size()-1][0]=true;
        while(q.size()!=0) // work until the queue is empty
        {
            int z = q.size();
            for(int i=0; i<z; i++) // for each step use all the elements in the queue
            {
                int x = q.front();
                if(x == n*n) return steps;
                q.pop();
                for(int j=1; j<=6; j++) // all possible moves
                {
                    if(j+x > n*n) break;
                    pair<int, int> p = coordinates(x+j, n);
                    if(visited[p.first][p.second]) continue;
                    visited[p.first][p.second] = true;
                    if(board[p.first][p.second]!=-1) // if snake or ladder
                        q.push(board[p.first][p.second]);
                    else
                        q.push(j+x);
                }
            }
            steps++;
        }
        return -1;
    }
};