#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int longestSubsequence(int n, int a[]) {
        vector<int> dp(n,1);
        int best=INT_MIN;
        for(int i=0;i<n;i++) {
            for(int j=0;j<i;j++) {
                if(abs(a[i]-a[j]) == 1)
                    dp[i] = max(dp[i],dp[j]+1);
            }
            best = max(best,dp[i]);
        }
        return best;
    }
};


int main(){
    int t;
    cin>>t;
    while(t--){
        int N;
        cin>>N;
        int A[N];
        for(int i = 0;i < N;i++)
            cin>>A[i];
        
        Solution ob;
        cout<<ob.longestSubsequence(N, A)<<endl;
    }
    return 0;
}  