#include <bits/stdc++.h>
using namespace std;

void printpaths(vector<vector<int>> &allpaths){
    for(int i=0;i<allpaths.size();i++){
        for(int j=0;j<allpaths[i].size();j++){
            cout<<allpaths[i][j]<<" ";
        }
        cout<<endl;
    }
}

void printpath(vector<int> way){
    for(auto it:way)
        cout<<it<<" ";
    cout<<endl;
}
void findallpaths(map<int,vector<int>> &graph,int start,int end,vector<int> &path,vector<vector<int>> &allpaths){
    if(start==end){
        allpaths.push_back(path);
        // printpath(path);         //if dont want to use extra space
        return;
    }
    for(auto i : graph[start]){
        path.push_back(i);
        findallpaths(graph,i,end,path,allpaths);
        path.pop_back();                    //backtracking remove last node from our current path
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
    }
    int start,end;
    cin>>start>>end;

    vector<int> path;
    vector<vector<int>> allpaths;
    path.push_back(start);
    findallpaths(graph,start,end,path,allpaths);
    
    printpaths(allpaths);
}


// questions 
// 1. Leetcode 797. All Paths From Source to Target 