// find count of longest increasing subsequence (count only longest ones) in given array

// fill dp array as same way here use one more array count array 
// fill count array with 2 conditions
// 8,7,3,9,12,10,1,15   -> ans = 6  => there are 6 lis of lenght 4 (lis length = 4)

#include <bits/stdc++.h>
using namespace std;

int findNumberOfLIS(int arr[], int n) {
        int ans = 1;
        vector<int> dp(n,1),count(n,1);       
        for(int i=1;i<n;i++) {
            for(int j=0;j<i;j++) {
                if (arr[i] > arr[j]) {
                    //  in this case we get a new LIS of greater length, 
                    if (dp[j] + 1 > dp[i]) {
                        dp[i] = dp[j] + 1;
                        count[i] = count[j]; // reset count
                    }
                    //  in this case we get a new LIS of same length 
                    else if (dp[j] + 1 == dp[i]) {
                        count[i] += count[j]; // accumulate count
                    }
                }
            }
            if(dp[i] > ans){
                ans = dp[i];
            }
        }
        // now check on which indexs dp[i]==ans then add that index's freq value to nums
        int nums = 0;
        for(int i=0;i<n;i++){
            if(dp[i] == ans)
                nums += count[i];
        }

        return nums;
    }

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    cout<<solve(arr,n);
}

