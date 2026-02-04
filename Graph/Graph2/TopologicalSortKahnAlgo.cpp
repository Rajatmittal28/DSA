//graph should be directed acyclic (DAG) for this algo                              O(v+e)
// there is not a unique topological sort order . it may be unique or may be not 

// if graph is cyclic then nothing will be printed so we can also check graph is cyclic or not by this algo


//topological sort of a graph = permutation of graph nodes in such a way if graph contains a edge (u->v) then in topological sort ans u should come before v 
// so indegree of graph means how much edges coming on node from other nodes
// so in algo (u->v) u should come before v in ans so first we will add that nodes in our queue whose indegree is 0 (menas they dont have any incoming edge) so they need to come first in ans
// after this we will loop in queue till queue become empty take first element pop out from queue and add this in ans vector then loop in this node's neighbours and 
// reduce neighbours indegree by 1 and then check if this becomes 0 then add this node in queue and so on .

// khan's algo 

#include<bits/stdc++.h>
using namespace std;

void topoLogicalSort(map<int,vector<int>> graph,vector<int> &indegree,int vertexs){
    queue<int> q;

    for(int i=0;i<vertexs;i++){
        if(indegree[i]==0){
            q.push(i);
        }
    }
    vector<int> ans;
    while(!q.empty()){
        int val = q.front();
        q.pop();
        ans.push_back(val);

        for(auto node : graph[val]){
            indegree[node]--;
            if(indegree[node]==0){
                q.push(node);
            }
        }
    }

    cout<<"topological sorting of graph : ";
    for(auto itr:ans){
		cout<<itr<<" ";
	}

}

int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<int>> graph;
    vector<int> indegree(vertexs,0);
    for(int i=1;i<=edges;i++){
        int source,dest;
        cin>>source>>dest;
        graph[source].push_back(dest);
        indegree[dest]++;
    }
    topoLogicalSort(graph,indegree,vertexs);
}


// question 
// 1. Leetcode 1557. Minimum Number of Vertices to Reach All Nodes
// 2. Leetcode 210. Course Schedule II
// 3. Leetcode 207. Course Schedule
// 4. Alien Dictonary













