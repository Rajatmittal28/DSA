//bridge is a edge if we remove that edge then number of components in graph will increase 
// find how many bridges are present in graph 


#include<bits/stdc++.h>
using namespace std;

void dfs(map<int,vector<int>> graph,vector<bool> &visited,int start){
    visited[start]=true;
    for(auto j:graph[start]){
        if(!visited[j]){
            dfs(graph,visited,j);
        }
    }
}

bool check(map<int,vector<int>> graph,int vertexs){
    vector<bool> visited(vertexs,false);
    int count=0;

    for(auto i : graph){
        if(!visited[i.first]){
            count++;
            dfs(graph,visited,i.first);
        }
    }

    if(count>=2)
        return true;
    else 
        return false;
}


int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;

    map<int,vector<int>> graph;
    vector<pair<int,int>> edgelist;
    for(int i=0;i<edges;i++){
        int source,dest;
        cin>>source>>dest;
        graph[source].push_back(dest);
        graph[dest].push_back(source);
        edgelist.push_back({source,dest});
    }   

    int ans=0;

    vector<pair<int,int>> bridge;
    for(auto itr : edgelist){
        pair<int,int> p = itr;
        int s = p.first;
        int d = p.second;

        graph[s].erase(remove(graph[s].begin(),graph[s].end(),d),graph[s].end());
        graph[d].erase(remove(graph[d].begin(),graph[d].end(),s),graph[d].end());

        if(check(graph,vertexs)){
            ans++;
            bridge.push_back({s,d});
        }

        graph[s].push_back(d);
        graph[d].push_back(s);
    }
    cout << "number of bridges in graph - " << ans << endl << "bridges are :- " << endl;
    for(auto i : bridge)
        cout << i.first << " " << i.second << endl;
}