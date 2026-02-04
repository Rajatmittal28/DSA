// by this algo we can find shortest path distance from source node to all other nodes(but -ve edges should not present in graph)

// bfs can be used for this algo implementation
// grpah can be directed or undirected for this algo (but weighted graph) (cyclic or not)
// but  weight should not be negative(all edges weight should be +ve always)
// graph should not contain any negative weight cycle (means in any cycle if we add weights of all edges then it will be negative) 

// in this algo make a dist array fill all values by infinity 
// make dist[src]=0 bcoz dist of source node from source node always will be 0 
// add all pairs{dist[i],i} in a set (make a set of pairs)
// now loop in set till this becomes empty 
// pop out top pair whose dist is minimum(we want a node on top such that it have minimum distance from our source node so we used a set and fill (key(dist),val(node))) so set will sort base of key means dist so every time we will pop set will give us a kind of node we want 
//   and loop in its neighbours and check 
// if dist[popoutnode]+edgeval(popout->neighbour)<dist[neighbour]
// then remove this pair from set , update in array dist[neighbour]= dist[popoutnode]+edgeval(popout->neighbour), add this new pair in set 
// just loop go on  



// without using set we need to find min dist node so one loop for that purposr so time complexity O(v^2)
// with using set or prority queue , they gives us min itself so time complexity reduce O(elogv)

#include<bits/stdc++.h>
using namespace std;

void dijkastra(map<int,vector<pair<int,int>>> graph,int vertexs,int src){
    vector<int> dist(vertexs,INT_MAX);
    dist[src]=0;

    set<pair<int,int>> st;
    for(int i=0;i<vertexs;i++)
	    st.insert({dist[i],i});  //inserting in set

    while(!st.empty()){
        int currnode = st.begin()->second;
        st.erase(st.begin());

        for(auto itr : graph[currnode]){
            int node = itr.first;           //first element of pair node
            int wt = itr.second;          //second element of pair weight
            if(dist[currnode]+wt<dist[node]){
                st.erase({dist[node],node});  // remove
                dist[node]=dist[currnode]+wt;     // update
                st.insert({dist[node],node});  // add again
            }
        }
    }

    for(int i=0;i<vertexs;i++)
        cout<<"shortes path edge val from source node " <<src<<" to node "<<i<<" is "<<dist[i]<<endl;

}

int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<pair<int,int>>> graph;
    for(int i=1;i<=edges;i++){
        int source,dest,weight;
        cin>>source>>dest>>weight;
        graph[source].push_back(make_pair(dest,weight));
        graph[dest].push_back(make_pair(source,weight));
    }
    
    int src = 0;
    dijkastra(graph,vertexs,src);

}



//some moderate question of dijkastra algo
// 1. GFG Minimum edges to reverse to make path from a source to a destination 
// 2. Leetcode 787. cheapest flight within k stops 
// 3. Leetcode 1976. Number of Ways to Arrive at Destination
// 4. Leetcode 743. Network Delay Time
// 5. Leetcode 1514. Path with Maximum Probability
// 6. Graph_shortest_path in graph vikas folder
// 7. Leetcode 882. Reachable Nodes In Subdivided Graph