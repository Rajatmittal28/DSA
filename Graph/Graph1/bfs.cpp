// bfs without any given startnode

#include <bits/stdc++.h>
using namespace std;
void addedge(vector<vector<int>> &graph,int source,int dest){
	graph[source].push_back(dest);
	graph[dest].push_back(source);
}
void BFS(vector<vector<int>> &graph,vector<bool> &visited,int node){
	queue<int> q;
	q.push(node);
	visited[node]=true;
	while(!q.empty()){
		int val = q.front();
		cout<<val<<" ";
		q.pop();
		for(auto itr=graph[node].begin();itr!=graph[node].end();++itr){
			if(!visited[*itr]){
				q.push(*itr);
				visited[*itr]=true;
			}
		}
	}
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
	vector<bool> visited(vertexs,false);
	for (int i=0; i<vertexs; i++){
		if (!visited[i]){
			BFS(graph,visited, i);
		}
	}
}









//bfs with given source node

// #include <bits/stdc++.h>
// using namespace std;
// void addedge(vector<vector<int>> &graph,int source,int dest){
// 	graph[source].push_back(dest);
// 	graph[dest].push_back(source);
// }
// void BFS(vector<vector<int>> &graph,vector<bool> &visited,int node){
// 	queue<int> q;
// 	q.push(node);
// 	visited[node]=true;
// 	while(!q.empty()){
// 		int val = q.front();
// 		cout<<val<<" ";
// 		q.pop();
// 		for(auto itr=graph[node].begin();itr!=graph[node].end();++itr){
// 			if(!visited[*itr]){
// 				q.push(*itr);
// 				visited[*itr]=true;
// 			}
// 		}
// 	}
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
// 	vector<bool> visited(vertexs,false);
// 	int start;
// 	cin>>start;
// 	BFS(graph,visited,start);
// 	for (int i=0; i<vertexs; i++){    // we loop threw again and call bfs again after calling bfs just beacuese if there present any unconnected graph components 
// 		if (!visited[i]){
// 			BFS(graph,visited, i);
// 		}
// 	}
// }











// bfs with given starting node or source node
// this code will only work fine when graph only contains one conncted compenent

// #include <bits/stdc++.h>
// using namespace std;
// void addedge(vector<vector<int>> &graph,int source,int dest){
// 	graph[source].push_back(dest);
// 	graph[dest].push_back(source);
// }
// void bfs(vector<vector<int>> &graph,vector<bool> &visited,int startnode){
// 	queue<int> q;
// 	visited[startnode]=true;
// 	q.push(startnode);
// 	while(!q.empty()){
// 		int val = q.front();
// 		cout<<val<<" ";
// 		q.pop();
// 		for(auto itr=graph[val].begin();itr!=graph[val].end();++itr){
// 			if(!visited[*itr]){
// 				visited[*itr]=true;
// 				q.push(*itr);
// 			}
// 		}
// 	}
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
// 	vector<bool> visited(vertexs,false);
// 	int startnode;
// 	cin>>startnode;
// 	bfs(graph,visited,startnode);
// }




