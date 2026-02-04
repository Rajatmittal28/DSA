#include<bits/stdc++.h>
using namespace std;
int mx = INT_MIN;

void solve(string str,int k){
    if(k==0) 
        return;

    for(int i=0;i<str.length()-1;i++){
        for(int j=i+1;j<str.length();j++){
            if(str[j] > str[i]){
                swap(str[i],str[j]);
                mx = max(mx,stoi(str));
                solve(str,k-1);
                swap(str[j],str[i]);
            }
        }
    }
}


int main()
{
    string str;
    cin>>str;
    int k;
    cin>>k;
    solve(str,k);
    cout<<mx;
    
}