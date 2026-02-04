#include <bits/stdc++.h>
using namespace std;
void topologicalsorting(vector<vector<int>> &graph,vector<int> &indegree,int vertexs)
{
	queue<int> q;
	vector<int> ans;
	for(int i=0;i<vertexs;i++)
		if(indegree[i]==0)
			q.push(i);
	while(!q.empty()){
		int curr = q.front();
		ans.push_back(curr);
		q.pop();
		for(auto node:graph[curr]){
			indegree[node]--;
			if(indegree[node]==0)
				q.push(node);
		}
	}
	cout<<"topological sorting : ";
	for(auto itr:ans){
		cout<<itr<<" ";
	}
}
int main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
	vector<int> indegree(vertexs,0);
	vector<vector<int>> graph(vertexs);
	for (int i = 1; i <= edges; i++) {
		int source, dest;
		cin >> source >> dest;
		graph[source].push_back(dest);          // graph should be directed and acyclic for this algo
		indegree[dest]++;
	}								  
    topologicalsorting(graph,indegree,vertexs);
}
