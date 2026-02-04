#include <bits/stdc++.h>
using namespace std;

bool is_cyclic(map<int,vector<int>> graph,vector<bool> &visited,int node,int parent){
    visited[node] = true;
    for(auto j : graph[node]){ // iterate through in neighbours of every node(2 possibillity node visited or not visited so first check is it visited or not)
        if(!visited[j]){  // if node is not visited then check subgraph
            if(is_cyclic(graph,visited,j,node))
                return true;
        }
        else if(j != parent) // if node is already visited and not equal to parent means confirm cycle present so return true
            return true;   
    }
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
        graph[dest].push_back(source);
    }
    vector<bool> visited(vertexs,false);
    bool cycle = false;
    for(int i=0;i<vertexs;i++){           // loop for unconnected components of graph
        if(!visited[i]){   // if node is not visited then only function will be call
            if(is_cyclic(graph,visited,i,-1)){
                cycle=true;
                break;
            }
        }
    } 

    if(cycle)
        cout<<"cyclic";
    else    
        cout<<"Not cyclic";
}



// questions
// 1. Leetcode 684. Redundant Connection