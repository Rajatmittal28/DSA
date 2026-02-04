// // check cycle in directed graph using dfs traversal

#include <bits/stdc++.h>
using namespace std;
void addedge(vector<vector<int>> &graph,int source,int dest)
{
	graph[source].push_back(dest);
	// graph[dest].push_back(source);
}
bool is_cyclic(vector<vector<int>> &graph,vector<bool> &visited,int node,vector<bool> &st)
{
    visited[node]=true;
    st[node]=true;
    for(auto itr:graph[node]){
        if(!visited[itr]&&is_cyclic(graph,visited,itr,st))
            return true;
        else if(st[itr])
            return true;
    }
    st[node]=false;
    return false;
}
int main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
	vector<vector<int>> graph(vertexs);
	for (int i = 1; i <= edges; i++) {
		int source, dest;
		cin >> source >> dest;
		addedge(graph,source,dest);		
	}								  
    vector<bool> visited(vertexs, false);
    bool flag = false;
    vector<bool> st(vertexs,false);
    for (int i = 0; i < vertexs; i++){
        if (!visited[i]){
            if (is_cyclic(graph, visited, i, st)){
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







// detect loop in directed grpah using colors
// -1 -> white    0 -> gray        1 -> black 

// #include <bits/stdc++.h>
// using namespace std;
// void addedge(vector<vector<int>> &graph,int source,int dest)
// {
// 	graph[source].push_back(dest);
// 	// graph[dest].push_back(source);
// }
// bool is_cyclic(vector<vector<int>> &graph,vector<int> &colors,int node)
// {
//     colors[node]=0;
//     for(auto itr:graph[node]){
//         if(colors[itr]==0)
//             return true;
//         if(colors[itr]==-1 && is_cyclic(graph,colors,itr))
//             return true;
//     }
    
//     colors[node]=1;
//     return false;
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
//     vector<int> colors(vertexs,-1);
//     bool flag = false;
//     for (int i = 0; i < vertexs; i++){
//         if (colors[i]==-1){
//             if (is_cyclic(graph, colors, i)){
//                 flag = true;
//                 break;
//             }
//         }
//     }
//     if (flag == true)
//         cout << "yes";
//     else
//         cout << "no";

// }










// check cycle in directed graph using bfs traversal


// #include <bits/stdc++.h>
// using namespace std;
// void addedge(vector<vector<int>> &graph,int source,int dest)
// {
// 	graph[source].push_back(dest);
// 	// graph[dest].push_back(source);
// }
// bool is_cyclic(vector<vector<int>> &graph,vector<int> &visited,int node,int vertexs)
// {
//     queue<int> q;
//     q.push(node);
//     int count=0;
//     vector<int> top_order;
//     while(!q.empty()){
//         int val = q.front();
//         q.pop();
//         top_order.push_back(val);
//         for(auto it:graph[val]){
//             if(--visited[it]==0)
//                 q.push(it);
//         }
//         count++;
//     }
//     if(count!=vertexs)
//         return true;
//     else    
//         return false;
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
//     vector<int> visited(vertexs, 0);
//     bool flag = false;
//     for(int i=0;i<vertexs;i++)
//         for(auto itr:graph[i])
//             visited[itr]++;
//     for (int i = 0; i < vertexs; i++){
//         if (visited[i]==0){
//             if (is_cyclic(graph, visited, i,vertexs)){
//                 flag = true;
//                 break;
//             }
//         }
//     }
//     if (flag == true)
//         cout << "yes";
//     else
//         cout << "no";

// }







