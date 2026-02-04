// 1 base indexing

#include <bits/stdc++.h>
using namespace std;
int main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
	vector<vector<int>> graph(vertexs+1);
	for (int i = 1; i <= edges; i++) {
		int source, dest;
		cin >> source >> dest;
		graph[source].push_back(dest);
		graph[dest].push_back(source); // In case of directed graph just comment this line.
	}								   // After above loop Adjcency List is ready.
	for (int i = 1; i <= vertexs; i++) {
		cout << "Node " << i << " make an edge with \n";
		for (int j = 0; j < graph[i].size(); j++)
			cout << "\t Node " << graph[i][j] << "\n";
	}
	return 0;
}





//using functions
// 0 base indexing

// #include <bits/stdc++.h>
// using namespace std;
// void addedge(vector<vector<int>> &graph,int source,int dest)
// {
// 	graph[source].push_back(dest);
// 	graph[dest].push_back(source);
// }
// void printgraph(vector<vector<int>> &graph,int vertexs)
// {
// 	for (int i = 0; i < vertexs; i++) {
// 		cout << "Node " << i << " make an edge with \n";
// 		for (int j = 0; j < graph[i].size(); j++)
// 			cout << "\t Node " << graph[i][j] << "\n";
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
// 	printgraph(graph,vertexs);
// }
