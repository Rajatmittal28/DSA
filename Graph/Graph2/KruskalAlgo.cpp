#include<bits/stdc++.h>
using namespace std;

class Edges{
public:
    int source;
    int dest;
    int weight;
};

bool compare(Edges e1,Edges e2){
    return e1.weight<e2.weight;
}

int findparent(int node,int parent[]){
    if(node == parent[node]) return node;
    return parent[node] = findparent(parent[node],parent);
}

void unionn(int u, int v, int parent[], int rank[]) {
    u = findparent(u, parent);
    v = findparent(v, parent);
    if(rank[u] < rank[v]) {
    	parent[u] = v;
    }
    else if(rank[v] < rank[u]) {
    	parent[v] = u; 
    }
    else {
    	parent[v] = u;
    	rank[u]++; 
    }
}

int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;

    Edges graph[edges];

    for(int i=0;i<edges;i++){
        int src,dst,wt;
        cin>>src>>dst>>wt;
        graph[i].source=src;
        graph[i].dest=dst;
        graph[i].weight=wt;
    }   

    sort(graph,graph+edges,compare);

    int parent[vertexs];
    int rank[vertexs];
    for(int i=0;i<vertexs;i++){
        parent[i]=i;
        rank[i]=0;
    }

    int cost = 0;
	vector<pair<int,int>> mst; 
	for(auto it : graph) {
	    if(findparent(it.source, parent) != findparent(it.dest, parent)) {
	        cost += it.weight; 
	        mst.push_back({it.source, it.dest}); 
	        unionn(it.source, it.dest, parent, rank); 
	    }
	}
	cout << "minumum cost for mst - " << cost << endl;
	for(auto it : mst) 
        cout << it.first << " - " << it.second << endl; 
}
