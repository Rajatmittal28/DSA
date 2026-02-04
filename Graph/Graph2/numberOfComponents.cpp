//Application of dfs or bfs

#include <bits/stdc++.h>
using namespace std;

void dfs(map<int, vector<int>> graph,vector<bool> &visited,int node){
    visited[node]=true;
    cout<<node<<" ";
    for(auto i:graph[node]){
        if(!visited[i]){
            dfs(graph,visited,i);
        }
    }
}

int main()
{
    int vertexs, edges;
    cin >> vertexs >> edges;
    map<int, vector<int>> graph;
    for (int i = 1; i <= edges; i++){
        int source, dest;
        cin >> source >> dest;
        graph[source].push_back(dest);
        graph[dest].push_back(source);
    }
    vector<bool> visited(vertexs,false);
    int count=0;
    for(int i=0;i<vertexs;i++){            // this loop is for all unconnected components (like if there are 6 nodes and 4 are connected in one cycle and 2 are not connected in that cycle so by this loop we are going through all nodes if that two nodes are not visited then only dfs will be called)
        if(!visited[i]){
            count++;
            dfs(graph,visited,i);
        }
    } 
    
    cout<<"\nnumber of components in graph - "<<count<<endl;
}

//Questions 
// 1. Leetcode 547. Number of Provinces
// 2. Leetcode 1319. Number of Operations to Make Network Connected