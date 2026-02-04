//mother vertex is a vertex from which we can traverse all vertexs of graph
#include <bits/stdc++.h>
using namespace std;

void dfs(map<int, vector<int>> graph,vector<bool> &visited,int node){
    visited[node]=true;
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
    }
    vector<bool> visited(vertexs,false);
    int last_vis;
    for(int i=0;i<vertexs;i++){                      // all components check loop
        if(!visited[i]){
            dfs(graph,visited,i);
            last_vis = i;
        }
    }
    
    vector<bool> visited1(vertexs,false);
    dfs(graph,visited1,last_vis);

    int flag=0;
    for(auto i : visited1){
        if(i==false){
            flag=1;break;
        }
    }
    if(flag==1)
        cout<<"NO mother vertex found";
    else 
        cout<<"mother vertex = "<<last_vis;
}

