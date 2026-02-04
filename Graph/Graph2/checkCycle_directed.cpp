#include <bits/stdc++.h>
using namespace std;

// pass graph threw reference if got TLE
bool is_cyclic(map<int,vector<int>> &graph,vector<bool> &visited,vector<bool> &ancestor,int node){
    visited[node] = true;
    ancestor[node] = true;
    for(auto j : graph[node]){ // iterate through in neighbours of every node(2 possibillity node visited or not visited so first check is it visited or not)
        if(!visited[j]){ // if node is not visited then check subgraph 
            if(is_cyclic(graph,visited,ancestor,j))
                return true;
        }
        else if(ancestor[j]==true) //if not visited then check if already present in ancestor means a back edge so cycle confirm
            return true;
    }
    ancestor[node] = false;  // when we visited all nbrs of any node then backtrack on its parent node at this time make ancestor false again bcoz it is not an ancestor now 
    return false;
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
    }
    vector<bool> visited(vertexs,false); 
    vector<bool> ancestor(vertexs,false);
    bool cycle = false;
    for(int i=0;i<vertexs;i++){
        if(!visited[i]){
            if(is_cyclic(graph,visited,ancestor,i)){
                cycle = true;
                break;
            }
        }
    }

    if(cycle)
        cout<<"cyclic";
    else 
        cout<<"not cyclic";
}



// questions
// 1. Leetcode 207. Course Schedule    