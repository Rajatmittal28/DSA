// graph should be directed
// O(v^2) without matrix form
// O(ve) in matrix form

// by this algo we can find shortest path distance from source node to all other nodes (also dijkastra do same job but  fails in some cases)

// graph contains negative value edges (dijkastra fails here if there any -ve value edge then dijkastra may give right ans may not give right ans)

// but graph should not contain negative weight cycle(means addition of all edge values in cycle will be -ve)

// by this algo we can check is there any -ve weight cycle present in graph or not 
// (after vertexs-1 times relaxatation do it 1 more time if any dist[] value change then there is a -ve weight cycle present if not change value then not present)


//algo->
// relax all the edges vertexs-1 time    bcoz a simple shortest path from src to any vertex can have max vertex-1 edges
// in each round of loop suppose only 1 vertex(only 1 neighbour) relxed so we need max vertexs-1 rounds in loop to relex last vertex

// so algo is just simple run loop vertex-1 time , make a dist array and fill all values with infinity set source val 0 bcoz source to source distance will always be 0
// and in each loop check 
// dist[source]+edgeval[source->dest]<dist[dest]   then dist[dest]=dist[source]+edgeval[source->dest]


//1st method (adj list method)

#include <bits/stdc++.h>
using namespace std;
int main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
	map<int,vector<pair<int,int>>> graph;  
	for (int i = 1; i <= edges; i++) {
		int source, dest, wt;
		cin >> source >> dest >> wt;
		graph[source].push_back(make_pair(dest,wt));
	}				

    vector<int> dist(vertexs,INT_MAX); 
    dist[0]=0;							     
	
	
    for(int i=0;i<vertexs-1;i++){
        for(auto i:graph){
            int st = i.first;
            for(auto j : i.second){
                int en = j.first;
                int wt = j.second;
                if(dist[st] + wt < dist[en])      // dist[en] = min(dist[en],dist[st]+wt);
                    dist[en] = dist[st]+wt;
            }
        }
    }
	cout<<"vertex         distance from sources "<<endl;
	for(int i=0;i<vertexs;i++)
		cout<<i<<"\t\t "<<dist[i]<<endl;

    //check for -ve weight cycle 
    int flag=0;
    for(auto i:graph){
        for(auto j : i.second){
            int st = i.first;
            int en = j.first;
            int wt = j.second;
            if(dist[st] + wt < dist[en]){
                flag=1;break;
            }
        }
        if(flag==1) break;
    }

    if(flag==1)
        cout<<"-ve weight cycle present in graph";
    else 
        cout<<"-ve weight cycle not present in graph";
}




// if we want to reduce time complexity of access graph elements then we should use matrix form of graph representation and same process
// use long long int for manage INT_MAX
//2nd method (adj matrix form)

#include <bits/stdc++.h>
using namespace std;
#define int long long int
int32_t main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
    int graph[vertexs][vertexs];
    vector<pair<int,int>> edgelist;

    for(int i=0;i<vertexs;i++){
        for(int j=0;j<vertexs;j++){
            graph[i][j]=0;
        }
    }

	for (int i = 0; i < edges; i++) {
		int source, dest, wt;
		cin >> source >> dest >> wt;
        graph[source][dest] = wt;
        edgelist.push_back({source,dest});
	}			

    vector<int> dist(vertexs,INT_MAX); 
    dist[0]=0;							     
	
    for(int i=0;i<vertexs-1;i++){
        for(auto j : edgelist){
            int u = j.first;
            int v = j.second;
            int wt = graph[u][v];
            if(dist[u]+wt<dist[v]){       //dist[v]=min(dist[v],dist[u]+wt);
                dist[v]=dist[u]+wt;
            }
        }
    }

	cout<<"vertex         distance from sources "<<endl;
	for(int i=0;i<vertexs;i++)
		cout<<i<<"\t\t "<<dist[i]<<endl;


    // -ve weight cycle check (just relax all edges one more time if there is a possibility to relax any edge again means -ve weight cycle present)
    int flag=0;
    for(auto j : edgelist){
        int u = j.first;
        int v = j.second;
        int wt = graph[u][v];
        if(dist[u]+wt<dist[v]){    
            flag=1;break;
        }
    }
    if(flag==1)
        cout<<"-ve weight cycle present in graph";
    else 
        cout<<"-ve weight cycle not present in graph";
}








// input

// 5 8
// 1 2 3 
// 3 2 5 
// 1 3 2 
// 3 1 1 
// 1 4 2 
// 0 2 4 
// 4 3 -3
// 0 1 -1

//output
// vertex         distance from sources 
// 0		 0
// 1		 -1
// 2		 2
// 3		 -2
// 4		 1

