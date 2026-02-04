// bfs without using source node or start node
// time complexity - O(V+E)
// space complexity - O(V+E)

#include <bits/stdc++.h>
using namespace std;

void bfs(map<int,vector<int>> graph,vector<bool> &visited,int node){
    visited[node]=true;
    queue<int> q;
    q.push(node);
    while(!q.empty()){
        int val = q.front();
        q.pop();
        cout<<val<<" ";
        for(auto j : graph[val]){
            if(!visited[j]){
                q.push(j);
                visited[j]=true;
            }
        }
    }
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
        graph[dest].push_back(source);
    }
    vector<bool> visited(vertexs,false);
    for(int i=0;i<vertexs;i++){          // this loop is for all unconnected components (like if there are 6 nodes and 4 are connected in one cycle and 2 are not connected in that cycle so by this loop we are going through all nodes if that two nodes are not visited then only dfs will be called) 
        if(!visited[i]){
            bfs(graph,visited,i);
        }
    }
}


// questions 
// 1. Leetcode 1466. Reorder Routes to Make All Paths Lead to the City Zero










//bfs with using source node

// #include <bits/stdc++.h>
// using namespace std;

// void bfs(map<int,vector<int>> graph,vector<bool> &visited,int node){
//     queue<int> q;
//     q.push(node);
//     visited[node]=true;
//     while(!q.empty()){
//         int val = q.front();
//         q.pop();
//         cout<<val<<" ";
//         for(auto j : graph[val]){
//             if(!visited[j]){
//                 q.push(j);
//                 visited[j]=true;
//             }
//         }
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
//         graph[dest].push_back(source);
//     }
//     vector<bool> visited(vertexs,false);
//     int start;
//     cin>>start;
//     bfs(graph,visited,start);
        // for(int i=0;i<vertexs;i++){          // this loop is for all unconnected components (like if there are 6 nodes and 4 are connected in one cycle and 2 are not connected in that cycle so by this loop we are going through all nodes if that two nodes are not visited then only dfs will be called) 
        //     if(!visited[i]){
        //         bfs(graph,visited,i);
        //     }
        // } 
// }












// bfs using start node or source node
// this code only works when all nodes are connected 
// means graph contains only one connected component

// #include <bits/stdc++.h>
// using namespace std;

// void bfs(map<int,vector<int>> graph,vector<bool> &visited,int start){
//     visited[start]=true;
//     queue<int> q;
//     q.push(start);
//     while(!q.empty()){
//         int val = q.front();
//         q.pop();
//         cout<<val<<" ";
//         for(auto i:graph[val]){
//             if(!visited[i]){
//                 visited[i]=true;
//                 q.push(i);
//             }
//         }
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
//         graph[dest].push_back(source);
//     }
//     int start;
//     cin>>start;
//     vector<bool> visited(vertexs,false);
//     bfs(graph,visited,start);
// }