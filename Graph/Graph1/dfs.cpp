// dfs - depath first search
// dfs without using starting node 

#include<bits/stdc++.h> 
using namespace std; 
void addedge(vector<vector<int>> &graph,int source,int dest){
	graph[source].push_back(dest);
	graph[dest].push_back(source);
} 
void DFS(vector<vector<int>> &graph,vector<bool> &visited, int node) {  

	visited[node] = true; 
	cout << node << " "; 
	for (int j=0; j<graph[node].size(); j++)  //for(auto itr=graph[i].begin();itr!=graph[i].end();++itr)
		if (!visited[graph[node][j]])         		// if(!visited[*itr])
			DFS(graph, visited, graph[node][j]); 		// DFS(graph,visited,*itr);
} 
int main() 
{ 
	int vertexs, edges;
	cin >> vertexs >> edges;
	vector<vector<int>> graph(vertexs);
	for (int i = 1; i <= edges; i++) {
		int source, dest;
		cin >> source >> dest;
		addedge(graph,source,dest);		
	}
	vector<bool> visited(vertexs, false);
	for (int i=0; i<vertexs; i++){
		if (!visited[i]){
			DFS(graph,visited, i);
		}
	}
	 
} 








// dfs with given source node
// #include<bits/stdc++.h> 
// using namespace std; 
// void addedge(vector<vector<int>> &graph,int source,int dest){
// 	graph[source].push_back(dest);
// 	graph[dest].push_back(source);
// } 
// void DFS(vector<vector<int>> &graph,vector<bool> &visited, int node) {  

// 	visited[node] = true; 
// 	cout << node << " "; 
// 	for (int j=0; j<graph[node].size(); j++)
// 		if (!visited[graph[node][j]])
// 			DFS(graph, visited, graph[node][j]); 	
// } 
// int main() 
// { 
// 	int vertexs, edges;
// 	cin >> vertexs >> edges;
// 	vector<vector<int>> graph(vertexs);
// 	for (int i = 1; i <= edges; i++) {
// 		int source, dest;
// 		cin >> source >> dest;
// 		addedge(graph,source,dest);		
// 	}
// 	vector<bool> visited(vertexs, false);
// 	int start;
// 	cin>>start;
// 	DFS(graph,visited,start);
// 	for (int i=0; i<vertexs; i++){   // we loop threw again and call dfs again after calling dfs just beacuese if there present any unconnected graph components
// 		if (!visited[i]){
// 			DFS(graph,visited, i);
// 		}
// 	}
// } 














// dfs with using startnode / source node...
// this code will only work fine when graph only contains one conncted compenent

// #include<bits/stdc++.h> 
// using namespace std; 
// void addedge(vector<vector<int>> &graph,int source,int dest){
// 	graph[source].push_back(dest);
// 	graph[dest].push_back(source);
// } 
// void DFS(vector<vector<int>> &graph,vector<bool> &visited, int node) {  
// 	visited[node]=true;
// 	cout<<node<<" ";
// 	for(auto itr=graph[node].begin();itr!=graph[node].end();++itr)
// 		if(!visited[*itr])
// 			DFS(graph,visited,*itr);
// } 
 
// int main() 
// { 
// 	int vertexs, edges;
// 	cin >> vertexs >> edges;
// 	vector<vector<int>> graph(vertexs);
// 	for (int i = 1; i <= edges; i++) {
// 		int source, dest;
// 		cin >> source >> dest;
// 		addedge(graph,source,dest);		
// 	}
// 	vector<bool> visited(vertexs, false);
// 	int startnode;
// 	cin>>startnode;
// 	DFS(graph,visited, startnode); 
// } 




