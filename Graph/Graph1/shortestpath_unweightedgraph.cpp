#include <bits/stdc++.h>
using namespace std;
void addedge(vector<vector<int>> &graph,int source,int dst){
	graph[source].push_back(dst);
	graph[dst].push_back(source);
}
void printshortestpath(vector<vector<int>> &graph,int src,int dest,int vertexs){
	queue<int> q;
	vector<int> dist(vertexs,INT_MAX);
	vector<int> prev(vertexs,-1);
	q.push(src);
	dist[src]=0;
	while(!q.empty()){
		int val = q.front();
		q.pop();
		for(auto node:graph[val]){
			if(dist[node]==INT_MAX){
				q.push(node);
				dist[node]=dist[val]+1; 
				prev[node]=val;            
			}
		}
	}
	// distance from all nodes to source node
	// cout<<endl;
	// for(int i=0;i<vertexs;i++){
	// 	int d = i;
	// 	cout<<"Distence of "<<d<<" from "<<src<<" is "<<dist[i]<<endl;
	// }
	vector<int> path;
	int c=dest;
	path.push_back(c);
	while(prev[c]!=-1){
		path.push_back(prev[c]);
		c=prev[c];
	}
	cout<<"shortest path distence from source point "<<src<<" to dest point "<<dest<<" is "<<dist[dest];
    cout << "\nPath is: ";
    for (int i = path.size() - 1; i >= 0; i--)
        cout << path[i] << " ";
}
int main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
	vector<vector<int>> graph(vertexs);
	for (int i = 1; i <= edges; i++) {
		int source, dst;
		cin >> source >> dst;
		addedge(graph,source,dst);		
	}	
	int src,dest;
	cin>>src>>dest;
	printshortestpath(graph,src,dest,vertexs);							  
}


