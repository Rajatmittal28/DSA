#include<bits/stdc++.h>
using namespace std;
int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<pair<int,int>>> graph;
    for(int i=1;i<=edges;i++){
        int source,dest,wt;
        cin>>source>>dest>>wt;
        graph[source].push_back(make_pair(dest,wt));
        graph[dest].push_back(make_pair(source,wt));
    }
    for(auto i : graph){
        cout<< "Node "<<i.first<<" have edges with \n";
        for(auto j : i.second)
            cout<< "\tNode "<<j.first<<" whose weight is "<<j.second<<endl; 
        cout<<endl;
    }
}