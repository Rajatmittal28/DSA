//  make two subsets of a given set such that difference of those subset's sum should be minimum also number of elements in subsets should be equal(if size even then n/2 if odd then one subset can have n/2+1 elements)
// problem name - tug of war 

#include<bits/stdc++.h>
using namespace std;
int mn = INT_MAX;
vector<vector<int>> ans;

void findmindiffpartition(vector<int>&vs,int n,int ind,vector<int> set1,vector<int> set2,int sumset1,int sumset2)
{
    if(ind==n){
        int delta = abs(sumset1-sumset2);
        if(delta<mn){
            mn=delta;
            ans.clear();
            ans.push_back(set1);
            ans.push_back(set2);
        }
        return;
    }

    if(set1.size() < (n+1/2)){
        set1.push_back(vs[ind]);
        findmindiffpartition(vs,n,ind+1,set1,set2,sumset1+vs[ind],sumset2);
        set1.pop_back();
    }

    if(set2.size() < (n+1/2)){
        set2.push_back(vs[ind]);
        findmindiffpartition(vs,n,ind+1,set1,set2,sumset1,sumset2+vs[ind]);
        set2.pop_back();
    }
    
}

int main()
{
    int n;
    cin>>n;
    vector<int> vs(n);
    for(auto &i : vs)
        cin>>i;
    vector<int> set1,set2;
    int sumset1=0,sumset2=0,ind=0;
    findmindiffpartition(vs,n,ind,set1,set2,sumset1,sumset2);

    cout<<"difference = "<<mn<<endl;
    for(auto itr : ans){
        for(auto j : itr){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}