#include <bits/stdc++.h>
using namespace std;

void countPath(map<int,vector<int>> graph,vector<bool> &visited,int start,int end,int &count){
    if(start==end){
        count++;
        return;
    }
    visited[start]=true;
    for(auto i : graph[start]){
        if(!visited[i]){
            countPath(graph,visited,i,end,count);
        }
    }
    visited[start]=false;          // time of going back make node false again so if we will reach on this node by some other path then we can consider it (if this remains true then visited[node] condition will be wrong and we will not be able to consider this node) so make it true again
}

int main()
{
    int vertexs, edges;
    cin >> vertexs >> edges;
    map<int, vector<int>> graph;
    for (int i = 1; i <= edges; i++){
        int source, dest;
        cin >> source >> dest;
        graph[source].push_back(dest);
        // graph[dest].push_back(source);          can be directed or undirected
    }
    int start,end;
    cin>>start>>end;

    int count=0;
    vector<bool> visited(vertexs,false);
    countPath(graph,visited,start,end,count);
    cout<<count;
}


//without visited array(without backtracking)
// #include <bits/stdc++.h>
// using namespace std;

// void countPath(map<int,vector<int>> graph,vector<bool> &visited,int start,int end,int &count){
//     if(start==end){
//         count++;
//         return;
//     }
//     for(auto i : graph[start]){
//         countPath(graph,visited,i,end,count);
//     }
// }

// int main()
// {
//     int vertexs, edges;
//     cin >> vertexs >> edges;
//     map<int, vector<int>> graph;
//     for (int i = 1; i <= edges; i++){
//         int source, dest;
//         cin >> source >> dest;
//         graph[source].push_back(dest);
//     }
//     int start,end;
//     cin>>start>>end;

//     int count=0;
//     vector<bool> visited(vertexs,false);
//     countPath(graph,visited,start,end,count);
//     cout<<count;
// }


//3rd method

// #include<bits/stdc++.h>
// using namespace std;
// class Solution {
// public:
//     int dfs(vector<int> adj[],int s,int d){
//         if(s==d)
// 	    return 1;
// 	   int count=0;
// 	   for(auto itr:adj[s]){
// 	       count+=dfs(adj,itr,d);
// 	   }
// 	   return count;             //backtrack
//     }

// 	int possible_paths(vector<vector<int>>edges, int n, int s, int d){
// 	   vector<int> adj[n];
// 	   for(int i=0;i<edges.size();i++){
// 	       adj[edges[i][0]].push_back(edges[i][1]);
// 	   }
// 	   int c = dfs(adj,s,d);
// 	   return c;
// 	}
// };

// int main(){
// 	int tc;
// 	cin >> tc;
// 	while(tc--){
// 		int n, m, s, d;
// 		cin >> n >> m >> s >> d;
// 		vector<vector<int>>edges;
// 		for(int i = 0; i < m; i++){
// 			int u, v;
// 			cin >> u >> v;
// 			edges.push_back({u,v});
// 		}
// 		Solution obj;
// 		int ans = obj.possible_paths(edges, n, s, d);
// 		cout << ans <<"\n";
// 	}
// 	return 0;
// }  