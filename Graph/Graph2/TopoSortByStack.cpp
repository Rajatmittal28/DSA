
#include<bits/stdc++.h>
using namespace std;


void topoLogicalSort(map<int,vector<int>> &graph,vector<bool> &visited,int start,stack<int> &st){
    visited[start] = true;
    for(auto node : graph[start]){
        if(!visited[node]){
            topoLogicalSort(graph,visited,node,st);
        }
    }
    st.push(start);
}

int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;

    map<int,vector<int>> graph;

    for(int i=1;i<=edges;i++){
        int source,dest;
        cin>>source>>dest;
        graph[source].push_back(dest);
    }
    
    vector<bool> visited(vertexs,false);
    stack<int> st;
    for(int i=0;i<vertexs;i++){
        if(!visited[i]){
            topoLogicalSort(graph,visited,i,st);
        }
    }
    
    // cout<<st.size()<<endl;
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}