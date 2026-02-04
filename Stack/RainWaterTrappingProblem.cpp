// Given n non-negative integers representing an elevation map where the width of each bar is 1, compute how much water it can trap after raining.




#include <bits/stdc++.h>
using namespace std;

int trap(vector<int> &height)
{
    int n = height.size();
    int *left = new int[n];
    int *right = new int[n];
    left[0] = height[0];
    for (int i = 1; i < n; i++)
        left[i] = max(left[i - 1], height[i]);
    right[n - 1] = height[n - 1];
    for (int i = n - 2; i >= 0; i--)
        right[i] = max(right[i + 1], height[i]);
    int ans = 0;
    for (int i = 0; i < n; i++)
        ans += min(left[i], right[i]) - height[i];
    return ans;
}

// second method using stack
int trap2(vector<int> &v)
{
    int n = v.size();
    stack<int> s;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        while (!s.empty() && v[s.top()] < v[i])
        {
            int cur = s.top();
            s.pop();
            if (s.empty())
                break;
            int diff = i - s.top() - 1;
            ans += (min(v[s.top()], v[i]) - v[cur]) * diff;
        }
        s.push(i);
    }
    return ans;
}

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (auto &i : arr)
        cin >> i;
    int ans = trap(arr);
    cout << ans;
}