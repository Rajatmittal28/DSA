#include<bits/stdc++.h>
using namespace std;
#define INF 1e5
int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;

    map<int,vector<pair<int,int>>> graph;
    for(int i=1;i<=edges;i++){
        int source,dest,weight;
        cin>>source>>dest>>weight;
        graph[source].push_back({dest,weight});
        graph[dest].push_back({source,dest});
    }

    int src=0;
    vector<int> dist(vertexs,INF);
    vector<int> parent(vertexs,-1);
    vector<bool> visited(vertexs,false);
    dist[src]=0;
    priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>> > st; 
    st.push({0,src});               

    while(!st.empty()){
        auto p = st.top();
        st.pop();
        int u = p.second;
        int v = parent[u];
        int w = p.first;
        if(visited[u]==true)
            continue;

        visited[u]=true;
        
        for(auto nbr:graph[u]){
            int d = nbr.first;
            int wt = nbr.second;
            if(wt < dist[d] && !visited[d]){
                dist[d] = wt;
                parent[d]=u;
                st.push({dist[d],d});
            }
        }
    }

    for(int i=1;i<vertexs;i++)
        cout<<parent[i]<<" "<<i<<" "<<dist[i]<<endl;

}
