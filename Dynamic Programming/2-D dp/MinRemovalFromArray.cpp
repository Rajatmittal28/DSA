// find minimum number of removals from array to make (max-min<=k) k given

// CPP program to find minimum removals
// to make max-min <= K



//dp  method O(N^2)
#include <bits/stdc++.h>
using namespace std;

#define MAX 100
int dp[MAX][MAX];

int countRemovals(int a[], int i, int j, int k)
{
	if (i >= j)
		return 0;
	else if ((a[j] - a[i]) <= k)
		return 0;
	else if (dp[i][j] != -1)
		return dp[i][j];
	else if ((a[j] - a[i]) > k) 
		dp[i][j] = 1 + min(countRemovals(a, i + 1, j, k),countRemovals(a, i, j - 1, k));
	return dp[i][j];
}

int removals(int a[], int n, int k)
{
	sort(a, a + n);
	memset(dp, -1, sizeof(dp));
	if (n == 1)
		return 0;
	else
		return countRemovals(a, 0, n - 1, k);
}

int main()
{
	int a[] = { 1, 3, 4, 9, 10, 11, 12, 17, 20 };
	int n = sizeof(a) / sizeof(a[0]);
	int k = 4;
	cout << removals(a, n, k);
	return 0;
}










// optimized o(NlogN)

#include <bits/stdc++.h>
using namespace std;

int findInd(int key, int i,int n, int k, int arr[])
{
	int start, end, mid, ind = -1;
	start = i + 1;
	end = n - 1;
	while (start < end)
	{
		mid = start + (end - start) / 2;
		if (arr[mid] - key <= k)
		{
			ind = mid;
			start = mid + 1;
		}
		else
			end = mid;
	}
	return ind;
}
int removals(int arr[], int n, int k)
{
	int i, j, ans = n - 1;
	sort(arr, arr + n);
	for (i = 0; i < n; i++)
	{
		j = findInd(arr[i], i, n, k, arr);        //can use lower bound / upper bound also for this task
		if (j != -1)
			ans = min(ans, n - (j - i + 1));
	}
	return ans;
}

int main()
{
	int a[] = {1, 3, 4, 9, 10,
			11, 12, 17, 20};
	int n = sizeof(a) / sizeof(a[0]);
	int k = 4;
	cout << removals(a, n, k);
	return 0;
}
