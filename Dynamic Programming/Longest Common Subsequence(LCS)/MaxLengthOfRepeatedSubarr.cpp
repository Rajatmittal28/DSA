#include <bits/stdc++.h>
using namespace std;

int findLength(vector<int> &nums1, vector<int> &nums2)
{
    int n = nums1.size();
    int m = nums2.size();
    int dp[n + 1][m + 1];
    int ans = INT_MIN;
    for (int i = 0; i < n + 1; i++)
    {
        for (int j = 0; j < m + 1; j++)
        {
            if (i == 0 || j == 0)
                dp[i][j] = 0;
        }
    }
    for (int i = 1; i < n + 1; i++)
    {
        for (int j = 1; j < m + 1; j++)
        {
            if (nums1[i - 1] == nums2[j - 1])
                dp[i][j] = 1 + dp[i - 1][j - 1];
            else
                dp[i][j] = 0;
            ans = max(ans, dp[i][j]);
        }
    }
    return ans;
}



int main()
{
    int n,m;
    cin>>n>>m;
    vector<int> nums1(n),nums2(m);
    for(int i=0;i<n;i++) cin>>nums1[i];
    for(int i=0;i<m;i++) cin>>nums2[i];
    cout<<findLength(nums1,nums2);
}