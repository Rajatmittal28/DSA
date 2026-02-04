//find all paths to reach from source (0,0) to dest(n-1,n-1)
//you can go UP(U),DOWN(D),LEFT(L),RIGHT(R)

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void fun(vector<vector<int>> &m, int n, int x, int y, string ans, vector<string> &answer)
    {
        if (x < 0 || x >= n || y < 0 || y >= n || m[x][y] != 1)
            return;
        if (x == n - 1 && y == n - 1)
        {
            answer.push_back(ans);
            return;
        }
        m[x][y] = 0;
        fun(m, n, x + 1, y, ans + 'D', answer);
        fun(m, n, x - 1, y, ans + 'U', answer);
        fun(m, n, x, y + 1, ans + 'R', answer);
        fun(m, n, x, y - 1, ans + 'L', answer);
        m[x][y] = 1;                              //backtrack
    }

    vector<string> findPath(vector<vector<int>> &m, int n)
    {
        vector<string> answer;
        string ans = "";
        int x = 0, y = 0;
        fun(m, n, x, y, ans, answer);
        sort(answer.begin(), answer.end());
        return answer;
    }
};
int main()
{

    int n;
    cin >> n;
    vector<vector<int>> m(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> m[i][j];
        }
    }
    Solution obj;
    vector<string> result = obj.findPath(m, n);
    if (result.size() == 0)
        cout << -1;
    else
        for (int i = 0; i < result.size(); i++)
            cout << result[i] << " ";
    cout << endl;
}