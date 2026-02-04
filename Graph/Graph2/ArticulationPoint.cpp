//articulation point is a node if we remove that node then number of components in graph will increase 
// find how many nodes are present in graph 

// not working 


#include<bits/stdc++.h>
using namespace std;

void printgraph(map<int,vector<int>> &graph){
    for (auto i : graph){
        cout << "Node " << i.first << " make edges with Nodes - ";
        for (auto j : i.second)
            cout << j << " ";
        cout << endl;
    }
}

void dfs(map<int,vector<int>> &graph,vector<bool> &visited,int node){
    visited[node]=true;
    for(auto k:graph[node]){
        if(!visited[k])
            dfs(graph,visited,k);
    }
}

bool check(map<int,vector<int>> &graph,int vertexs){
    vector<bool> visited(vertexs,false);
    int count=0;
    for(auto j:graph){
        if(!visited[j.first]){
            count++;
            dfs(graph,visited,j.first);
        }
    }
    // cout<<"count="<<count<<endl;
    if(count>=2)
        return true;
    else
        return false;
}

int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<int> > graph;

    for(int i=0;i<edges;i++){
        int source,dest;
        cin>>source>>dest;
        graph[source].push_back(dest);
        graph[dest].push_back(source);
    }

    printgraph(graph);
    cout<<endl;

    int ans=0;

    for(auto itr : graph){
        cout<<"hi "<<endl;
        int s = itr.first;
        vector<int> d = itr.second;
        for(auto n : d){
            graph[n].erase(remove(graph[n].begin(),graph[n].end(),s),graph[n].end());
        }
        graph.erase(itr.first);
      

        printgraph(graph);
       
        if(check(graph,vertexs)){
            ans++;
            // cout<<"ans = "<<ans<<endl;
        }
        graph.insert({s,d});

        for(auto m:d){
            graph[m].push_back(s);
        }

        // printgraph(graph);
        // cout<<endl;
    }
    cout<<ans;
}