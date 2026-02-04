// dp o(N^2) solution 

#include <bits/stdc++.h>
using namespace std;

struct val{
	int first;
	int second;
};


bool compare(struct val p1, struct val p2)
{
    return p1.second < p2.second;
}

int maxChainLen(struct val p[],int n)
{
    sort(p,p+n,compare);
    vector<int> dp(n,1);
    
    int best=INT_MIN;
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            if(p[j].second < p[i].first )
                dp[i]=max(dp[i],dp[j]+1);
        }
        best = max(best,dp[i]);
    }   
    return best;
}


int main() {
	int t;
	cin>>t;
	while(t--) {
		int n;
		cin>>n;
		val p[n];
		for(int i=0;i<n;i++)
			cin>>p[i].first>>p[i].second;
		
		cout<<maxChainLen(p,n)<<endl;
	}
	return 0;
}










// optimized

#include <bits/stdc++.h>
using namespace std;
struct val{
	int first;
	int second;
};

bool compare(struct val p1, struct val p2)
{
    return p1.second < p2.second;
}

int maxChainLen(struct val p[],int n)
{
    sort(p,p+n,compare);
    int count = 1;
    int i = 1, j = 0;
    while(i < n && j < n) {
        if(p[i].first > p[j].second) {
           count++;
           j = i;       
        }
        i++; 
    }   
    return count;
}
int main() {
	int t;
	cin>>t;
	while(t--) {
		int n;
		cin>>n;
		val p[n];
		for(int i=0;i<n;i++)
			cin>>p[i].first>>p[i].second;
		cout<<maxChainLen(p,n)<<endl;
	}
	return 0;
}




