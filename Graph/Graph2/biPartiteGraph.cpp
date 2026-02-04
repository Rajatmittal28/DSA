// check can we fill graph by two different colors(red(1),blue(-1)) in such a way every edge's two node have different colors (if yes then graph is bipartite else not)


//by dfs

#include <bits/stdc++.h>
using namespace std;

bool isPossible(map<int,vector<int>> graph,int currnode,int parent,int currcolor,vector<int> &colors){
    colors[currnode] = currcolor;
    for(auto j : graph[currnode]){
        if(colors[j]==0){
            if(isPossible(graph,j,currnode,-1*currcolor,colors)==false)
                return false;
        }
        else if(colors[j] == currcolor && j!=parent)
            return false;
    }
    return true;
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
    bool possible = true;
    int parent = -1;
    vector<int> colors(vertexs+1,0);
    for(auto i : graph){                      
        if(colors[i.first] == 0){
            if(isPossible(graph,i.first,-1,1,colors) == false){
                possible = false;
                break;
            }
        }   
    }
    if(possible)
        cout<<"Graph is bipartite graph and can be filled by two different colors";
    else 
        cout<<"Graph is not bipartite graph and can not be filled by two different colors";
}


// Problems for this concept

// Leetcode 886. Possible Bipartition 
// Leetcode 785. Is Graph Bipartite?













// giving wrong answer
// test case 
// 4 4
// 0 1
// 0 3
// 1 2
// 2 3       
// ans should be yes but it is giving no 
//by bfs
// #include <bits/stdc++.h>
// using namespace std;

// bool isPossible(map<int,vector<int>> graph,int node,vector<int> &color){
//     queue<int> q;
//     q.push(node);
//     color[node] = 1;
//     while(!q.empty())
//     {
//         int curr = q.front();
//         q.pop();
//         for(int ele: graph[curr])
//         {
//             if(color[ele]==color[curr] && ele!=curr) //Odd-cycle
//                 return false;
//             if(color[ele]==-1)  //Unvisited node
//             {
//                 color[ele] = (-1)*color[curr];
//                 q.push(ele);
//             }
//         }
//     }
//     return true;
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

//     bool possible = true;
//     vector<int> color(vertexs+1); 

//     for(int i=0;i<vertexs;i++){                                //connected comp. loop                     
//         if(color[i] == -1){
//             if(isPossible(graph,i,color) == false){
//                 possible = false;
//                 break;
//             }
//         }   
//     }

//     for(auto itr : color) cout<<itr <<" ";cout<<endl;

//     if(possible)
//         cout<<"Graph is bipartite graph and can be filled by two different colors";
//     else 
//         cout<<"Graph is not bipartite graph and can not be filled by two different colors";
// }





