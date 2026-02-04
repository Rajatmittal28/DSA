#include <bits/stdc++.h>
#include<stdio.h>
#include<math.h>
using namespace std;

class Solution {
    public:
    long long countWays(int n, int k) {
        
        if(n==1)
            return k;
        
        long long int same = k;
        long long int diff = k*(k-1);
        long long int total = same + diff;
        
        for(int i=3;i<=n;i++) {
            same = (diff*1)%1000000007;
            diff = (total*(k-1))%1000000007;
            total=(same+diff)%1000000007;
        }
        
        return total;
    }
};

int main()
{
	
	int t;
	cin>>t;
	while(t--) {
		int n,k;
		cin>>n>>k;
		Solution ob;
		cout<<ob.countWays(n,k)<<endl;
	}
	return 0;
}  