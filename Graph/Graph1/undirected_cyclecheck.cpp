// check undirected graph is cyclic or not using dfs traversal

#include <bits/stdc++.h>
using namespace std;
void addedge(vector<vector<int>> &graph, int source, int dest)
{
    graph[source].push_back(dest);
    graph[dest].push_back(source);
}
bool is_cyclic(vector<vector<int>> &graph, vector<bool> &visited, int node, int parent)
{
    visited[node] = true;
    for (auto itr : graph[node]){ // iterate through in neighbours of every node(2 possibillity node visited or not visited so first check is it visited or not)
        if (!visited[itr])           // if node is not visited then check subgraph
            if (is_cyclic(graph, visited, itr, node))
                return true;
        else if (itr != parent)      // if node is already visited and not equal to parent means confirm cycle present so return true
            return true;
    }
    return false;
}
int main()
{
    int vertexs, edges;
    cin >> vertexs >> edges;
    vector<vector<int>> graph(vertexs);
    for (int i = 1; i <= edges; i++){
        int source, dest;
        cin >> source >> dest;
        addedge(graph, source, dest);
    }
    vector<bool> visited(vertexs, false);
    bool flag = false;
    for (int i = 0; i < vertexs; i++){
        if (!visited[i]){
            if (is_cyclic(graph, visited, i, -1)){
                flag = true;
                break;
            }
        }
    }
    if (flag == true)
        cout << "yes";
    else
        cout << "no";
}









// check undirected graph is cyclic or not using bfs traversal

// #include <bits/stdc++.h>
// using namespace std;
// void addedge(vector<vector<int>> &graph, int source, int dest)
// {
//     graph[source].push_back(dest);
//     graph[dest].push_back(source);
// }
// bool is_cyclic(vector<vector<int>> &graph, vector<bool> &visited, int node, int parent)
// {
//     visited[node] = true;
//     queue<int> q;
//     q.push(node);
//     while (!q.empty()){
//         int val = q.front();
//         q.pop();
//         for (auto itr : graph[val]){
//             if (!visited[itr]){
//                 visited[itr] = true;
//                 q.push(itr);
//                 parent = val;
//             }
//             else if (parent != itr)
//                 return true;
//         }
//     }
//     return false;
// }
// int main()
// {
//     int vertexs, edges;
//     cin >> vertexs >> edges;
//     vector<vector<int>> graph(vertexs);
//     for (int i = 1; i <= edges; i++){
//         int source, dest;
//         cin >> source >> dest;
//         addedge(graph, source, dest);
//     }
//     vector<bool> visited(vertexs, false);
//     bool flag = false;
//     for (int i = 0; i < vertexs; i++){
//         if (!visited[i])
//             if (is_cyclic(graph, visited, i, -1)){
//                 flag = true;
//                 break;
//             }
//     } 
//     if (flag == true)
//         cout << "yes";
//     else
//         cout << "no";
// }






  