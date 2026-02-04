// dfs using source node or start node
// time complexity - O(V+E) // for only dfs function
// space complexity - O(V+E)


#include <bits/stdc++.h>
using namespace std;

void dfs(map<int, vector<int>> graph,vector<bool> &visited,int start){
    visited[start]=true;
    cout<<start<<" ";
    for(auto i:graph[start]){
        if(!visited[i])
            dfs(graph,visited,i);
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

    for(int i=0;i<vertexs;i++){            // this loop is for all unconnected components (like if there are 6 nodes and 4 are connected in one cycle and 2 are not connected in that cycle so by this loop we are going through all nodes if that two nodes are not visited then only dfs will be called)
        if(!visited[i]){
            dfs(graph,visited,i);
        }
    } 
}


// questions 
// 1. Leetcode 841. Keys and Rooms












// dfs with given source node

// #include <bits/stdc++.h>
// using namespace std;

// void dfs(map<int, vector<int>> graph,vector<bool> &visited,int start){
//     visited[start]=true;
//     cout<<start<<" ";
//     for(auto i:graph[start]){
//         if(!visited[i])
//             dfs(graph,visited,i);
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
//     dfs(graph,visited,start);
//     for(int i=0;i<vertexs;i++){            // this loop is for all unconnected components (like if there are 6 nodes and 4 are connected in one cycle and 2 are not connected in that cycle so by this loop we are going through all nodes if that two nodes are not visited then only dfs will be called)
    //     if(!visited[i]){
    //         dfs(graph,visited,i);
    //     }
    // }   
// }









// dfs using source node or start node
// this code only works when all nodes are connected 
// means graph contains only one connected component


// #include <bits/stdc++.h>
// using namespace std;

// void dfs(map<int, vector<int>> graph,vector<bool> &visited,int start){
//     visited[start]=true;
//     cout<<start<<" ";
//     for(auto i:graph[start]){
//         if(!visited[i])
//             dfs(graph,visited,i);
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
//     dfs(graph,visited,start);   
// }












// in map we can take any value we dont need to worry about (0/1 based indexing) 
// but for visited array (it follows 0 based indexing) node numbers should be like in 0 based indexing form like node numbers are 0,1,2,3 if there are 4 nodes  
// so always try to make graph by 0 based indexing node values
// till index 4 there are fix 0 after that garbage value(only 1,0 is present in garbage value)
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     vector<bool> arr(5,false);
//     for(int i=0;i<=100;i++)
//         cout<<arr[i]<<" ";
// }





