#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
	int maxSubstring(string S) {
		 // if s[i]=0 put 1 else put -1 now we just need to find max sum subarray and we can do this by kadanes algo
		vector<int> dp(S.length());
		for (int i = 0; i < S.length(); i++) {
			if (S[i] == '0') dp[i] = 1;
			else             dp[i] = -1;
		}
		int currsum, bestsum;
		bestsum = INT_MIN;
		currsum = 0;
		for (int i = 0; i < dp.size(); i++) {
			currsum += dp[i];
			if (currsum > bestsum)
				bestsum = currsum;
			if (currsum < 0)
				currsum = 0;
		}
		if (bestsum == INT_MIN) // if all 1 are present in string then bestsum=INT_MIN so return -1
			return -1;
		return bestsum;
	}
};
int main() {
	string s;
	cin >> s;
	Solution ob;
	cout << ob.maxSubstring(s) << "\n";
}