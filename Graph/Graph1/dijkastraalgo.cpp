#include <bits/stdc++.h>
using namespace std;
void dijkistra(vector<pair<int,int>> graph[],int vertexs,int src)
{
    vector<int> dist(vertexs,INT_MAX);
	set<pair<int,int>> st;
	for(int i=0;i<vertexs;i++)
	    st.insert({dist[i],i});
    dist[src]=0;                              // here source node is 0th node
    while(!st.empty()){
        int val = st.begin()->second;
        st.erase(st.begin());
        for(auto node:graph[val]){
            int v=node.first;
            int w=node.second;
            if(dist[val]+w<dist[v]){
                st.erase({dist[v],v});  // remove
                dist[v]=dist[val]+w;     // update
                st.insert({dist[v],v});  // add again
            }
        }
    }
    for(int i=0;i<vertexs;i++)
        cout<<"shortes path edge val from source node " <<src<<" to node "<<i<<" is "<<dist[i]<<endl;
}
int main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
	vector<pair<int,int>> graph[vertexs];
	for (int i = 1; i <= edges; i++) {
		int source, dest, wt;
		cin >> source >> dest >> wt;
		graph[source].push_back(make_pair(dest,wt));  
		//graph[dest].push_back(make_pair(source,wt));  // graph can be directed as well undirected for this algo
	}								   
	dijkistra(graph,vertexs,0);              // here source node is 0
	return 0;
}
