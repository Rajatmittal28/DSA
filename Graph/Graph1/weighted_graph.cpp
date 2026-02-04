#include <bits/stdc++.h> 
using namespace std; 
void addEdge(vector <pair<int, int> > adj[], int u,	int v, int wt){ 
	adj[u].push_back(make_pair(v, wt)); 
	adj[v].push_back(make_pair(u, wt));     // comment this line if wanna make this graph a directed graph
} 
void printGraph(vector<pair<int,int> > adj[], int V){ 
	int v, w; 
	for (int u = 0; u < V; u++) { 
		cout << "Node " << u << " makes an edge with \n"; 
		for (auto it = adj[u].begin(); it!=adj[u].end(); it++){ 
			v = it->first; 
			w = it->second; 
			cout << "\tNode " << v << " with edge weight = "<< w << "\n"; 
		} 
	} 
} 
int main() 
{ 
	int V = 5; 
	vector<pair<int, int> > adj[V]; 
	addEdge(adj, 0, 1, 10); 
	addEdge(adj, 0, 4, 20); 
	addEdge(adj, 1, 2, 30); 
	addEdge(adj, 1, 3, 40); 
	addEdge(adj, 1, 4, 50); 
	addEdge(adj, 2, 3, 60); 
	addEdge(adj, 3, 4, 70); 
	printGraph(adj, V); 
	return 0; 
} 







// user input

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
// 	int vertexs, edges;
// 	cin >> vertexs >> edges;
// 	vector<pair<int,int>> graph[vertexs];
// 	for (int i = 1; i <= edges; i++) {
// 		int source, dest, wt;
// 		cin >> source >> dest >> wt;
// 		graph[source].push_back(make_pair(dest,wt));
// 		graph[dest].push_back(make_pair(source,wt)); 
// 	}								   
// 	int v, w; 
// 	for (int u = 0; u < vertexs; u++) { 
// 		cout << "Node " << u << " makes an edge with \n"; 
// 		for (auto it = graph[u].begin(); it!=graph[u].end(); it++){ 
// 			v = it->first; 
// 			w = it->second; 
// 			cout << "\tNode " << v << " with edge weight = "<< w << "\n"; 
// 		} 
// 	} 
// 	return 0;
// }
