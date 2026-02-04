#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define allr(x) x.rbegin(), x.rend()
const ll mod = 1000000007;
const ll N = 1e9;
const ll MAX = 1e18;
void arrayinput(ll arr[], ll size)
{
  for (ll i = 0; i < size; i++)
    cin >> arr[i];
  return;
}
void printarray(ll arr[], ll size)
{
  for (ll i = 0; i < size; i++)
    cout << arr[i] << " ";
  return;
}

int32_t main()
{
  fastio;
  ll test;
  test = 1;
  while (test--) {
    int n;
    cin>>n;
    vector<int> vec(n);
    for(int i=0;i<n;i++)
      cin>>vec[i];
    vector<int> ans(n);
    int countp=0,countn=0;
    int posp = -1;
    int posn = 0;
    for(int i=0;i<n;i++){
      if(vec[i]>0) {
        countp++;
        ans[countp+posp]=vec[i];
        posp++;
      }
      else {
        countn++;
        ans[countn+posn]=vec[i];
        posn++;
      }
    }
    for(auto i:ans)
      cout<<i<<" ";
  } 
}

