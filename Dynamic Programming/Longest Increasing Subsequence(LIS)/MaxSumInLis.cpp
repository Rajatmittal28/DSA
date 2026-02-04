// find max sum of lis

// same like lis just add arr[j] instead of 1 and intialization changes rest code is same like lis

#include <bits/stdc++.h>
using namespace std;

int maxSumIS(int arr[], int n)
{
    vector<int> dp(n);
    for(int i=0;i<n;i++)    
        dp[i]=arr[i];
    int best = arr[0];
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[i] > arr[j]) {
                if (dp[j] + arr[i] > dp[i])
                    dp[i] = dp[j] + arr[i];
            }
        }
        best = max(best,dp[i]);
    }

    return best;
}

int main()
{

    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << maxSumIS(a, n);
}
