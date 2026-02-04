// Given a binary matrix M of size n X m. Find the maximum area of a rectangle formed only of 1s in the given matrix.

#include <bits/stdc++.h>
using namespace std;

vector<int> calculateNSL(int arr[], int n)
{
    vector<int> res;
    stack<int> s;

    for (int i = 0; i < n; i++)
    {
        while (!s.empty() && arr[i] <= arr[s.top()])
        {
            s.pop();
        }

        if (s.empty())
        {
            res.push_back(-1);
        }
        else
        {
            res.push_back(s.top());
        }
        s.push(i);
    }

    return res;
}

vector<int> calculateNSR(int arr[], int n)
{
    vector<int> res;
    stack<int> s;

    for (int i = n - 1; i >= 0; i--)
    {
        while (!s.empty() && arr[i] <= arr[s.top()])
        {
            s.pop();
        }

        if (s.empty())
        {
            res.push_back(-1);
        }
        else
        {
            res.push_back(s.top());
        }
        s.push(i);
    }
    reverse(res.begin(), res.end());
    return res;
}

int largestArea(int arr[], vector<int> &NSL, vector<int> &NSR)
{
    int n = NSL.size();
    int maxArea = 0;
    int currArea = 0;

    for (int i = 0; i < n; i++)
    {
        int leftInclusive = (NSL[i] == -1 ? 0 : NSL[i] + 1);
        int rightInclusive = (NSR[i] == -1 ? n - 1 : NSR[i] - 1);

        currArea = (rightInclusive - leftInclusive + 1) * arr[i];
        if (currArea > maxArea)
        {
            maxArea = currArea;
        }
    }
    return maxArea;
}

int maxAreaUnderHistogram(int arr[], int n)
{
    vector<int> NSL = calculateNSL(arr, n);
    vector<int> NSR = calculateNSR(arr, n);
    return largestArea(arr, NSL, NSR);
}

int maximalRectangle(vector<vector<int>> &A)
{
    int R = A.size();
    int C = A[0].size();
    int arr[C];
    for (int i = 0; i < C; i++)
        arr[i] = 0;
    int maxArea = 0;
    int currArea = 0;
    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            if (A[i][j] == 0)
                arr[j] = 0;
            else
                arr[j] = arr[j] + 1;
        }
        currArea = maxAreaUnderHistogram(arr, C);
        if (currArea > maxArea)
        {
            maxArea = currArea;
        }
    }
    return maxArea;
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> A(n,vector<int>(m));
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>A[i][j];
    
    cout<<maximalRectangle(A);
}