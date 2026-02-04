//color a graph by at most m colors in a way such that no two neighbours have same color

#include<bits/stdc++.h>
using namespace std;

bool isSafe(vector<int> graph[],int color[],int node,int currcolor) {
    for(auto itr : graph[node]) {
        if(color[itr]==currcolor)
            return false;
    }
    return true;
}

bool Solution(vector<int> graph[],int color[],int start,int vertexs,int m) {
    if(start==vertexs) 
        return true;
    for(int i=1;i<=m;i++){ //try to assign a color to a node
        if(isSafe(graph,color,start,i)){                   //if this color is safe then assign
            color[start]=i;
            if(Solution(graph,color,start+1,vertexs,m)) return true; // if possible then return true from here no need to do backtracking
            color[start]=0;  //backtracking
        }
    }
    return false;
}

int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;

    vector<int> graph[vertexs+1];
    for(int i=0;i<edges;i++){
        int source,dest;
        cin>>source>>dest;
        graph[source].push_back(dest);
        graph[dest].push_back(source);
    }

    int m;
    cin>>m;

    int color[vertexs+1]={0};

    if(Solution(graph,color,0,vertexs,m)){
        cout<<"Possible"<<endl;
        for(int i=0;i<vertexs+1;i++) cout<<color[i]<<" ";
    }
    else 
        cout<<"Not possible";
}



// questions 
// 1. Leetcode 1042. Flower Planting With No Adjacent