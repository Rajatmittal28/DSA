#include <bits/stdc++.h>
using namespace std;
int main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
	
	vector<vector<pair<int,int>>> graph(vertexs);    //vector<pair<int,int>> graph[vertexs]; this is also same
	
	for(int i=0;i<edges;i++){
		int source,dest,wt;
		cin>>source>>dest>>wt;
		graph[source].push_back({dest,wt});
	}
			
    vector<int> dist(vertexs,INT_MAX);       // intialize distancs from src to all other vertices as infinite
    dist[0]=0;							     // make src to src distance = 0 here src node is 0th node
	// relax all the edages vertexs-1 time    bcoz a simple shortest path from src to any vertex can have max vertex-1 edges
	
	
	for(int i=0;i<vertexs-1;i++){
        for(int j=0;j<vertexs;j++){
			for(auto itr=graph[j].begin();itr!=graph[j].end();++itr){
				int u = itr->first;
				int wt = itr->second;
				if(dist[j]!=INT_MAX && dist[j]+wt<dist[u])
					dist[u]=dist[j]+wt;
			} 
        }
    }

	// // check for negative weight cycle 
	// for(int i=0;i<vertexs;i++){
	// 	for(auto itr=graph[i].begin();itr!=graph[i].end();++itr){
	// 		int u = itr->first;
	// 		int wt = itr->second;
	// 		if(dist[u]!=INT_MAX && dist[i]+wt<dist[u]){
	// 			cout<<"graph contains negative weight cycle";
	// 			break;
	// 		}
	// 	}
	// }

	
	// now print distances of all vertexs from src node
	cout<<"vertex         distance from source "<<endl;
	for(int i=0;i<vertexs;i++)
		cout<<i<<"\t\t "<<dist[i]<<endl;
}



