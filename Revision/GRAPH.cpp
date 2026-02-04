//bulid graph
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int vertexs, edges;
    cin >> vertexs >> edges;
    map<int, vector<int>> graph;
    for (int i = 1; i <= edges; i++) {
        int source, dest;
        cin >> source >> dest;
        graph[source].push_back(dest);
        graph[dest].push_back(source);  // remove this line if you want to make a directed graph
    }
    for (auto i : graph) {
        cout << "Node " << i.first << " make edges with Nodes - ";
        for (auto j : i.second)
            cout << j << " ";
        cout << endl;
    }
}


//weighted graph
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<pair<int,int>>> graph;
    for(int i=1;i<=edges;i++){
        int source,dest,wt;
        cin>>source>>dest>>wt;
        graph[source].push_back(make_pair(dest,wt));
        graph[dest].push_back(make_pair(source,wt));
    }
    for(auto i : graph){
        cout<< "Node "<<i.first<<" have edges with \n";
        for(auto j : i.second)
            cout<< "\tNode "<<j.first<<" whose weight is "<<j.second<<endl; 
        cout<<endl;
    }
}


// if we want a graph in which we dont have to lookup about vertexs number as indexs we can make graph as a map also can make visited array as a map
// in map we can take any value we dont need to worry about (0/1 based indexing) 
// also we can make visited array a map map<int,bool> dont need to worry about indexing in this case



//dfs
// time complexity - O(V+E) // for only dfs function
// space complexity - O(V+E)
#include <bits/stdc++.h>
using namespace std;

void dfs(map<int, vector<int>> &graph,vector<bool> &visited,int node){
    visited[node]=true;
    cout<<node<<" ";
    for(auto i:graph[node]){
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
        // graph[dest].push_back(source);
    }
    vector<bool> visited(vertexs,false);
    // this below loop is for all unconnected components (like if there are 6 nodes and 4 are connected and 2 are not connected with them so by this loop we are going through all nodes if that two nodes are not visited, then only dfs will be called)
	for(int i=0;i<vertexs;i++){          
        if(!visited[i]){
            dfs(graph,visited,i);
        }
    }
}
// questions 
// 1. Leetcode 841. Keys and Rooms



//bfs
// time complexity - O(V+E)
// space complexity - O(V+E)
#include <bits/stdc++.h>
using namespace std;

void bfs(map<int,vector<int>> &graph,vector<bool> &visited,int node){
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
    for(int i=0;i<vertexs;i++){          
        if(!visited[i]){
            bfs(graph,visited,i);
        }
    }
}
// questions 
// 1. Leetcode 1466. Reorder Routes to Make All Paths Lead to the City Zero


//number of components in graph
#include <bits/stdc++.h>
using namespace std;

void dfs(map<int, vector<int>> &graph,vector<bool> &visited,int node){
    visited[node]=true;
    cout<<node<<" ";
    for(auto i:graph[node]){
        if(!visited[i]){
            dfs(graph,visited,i);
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
    int count=0;
    for(int i=0;i<vertexs;i++){          
        if(!visited[i]){
		    count++;
            dfs(graph,visited,i);
        }
    }
    cout<<"\nnumber of components in graph - "<<count<<endl;
}
//Questions 
// 1. Leetcode 547. Number of Provinces
// 2. Leetcode 1319. Number of Operations to Make Network Connected



//cycle check in undirected graph
// O(V+E)
#include <bits/stdc++.h>
using namespace std;
bool is_cyclic(map<int,vector<int>> graph,vector<bool> &visited,int node,int parent){
    visited[node] = true;
    for(auto nbr : graph[node]){ // iterate through in neighbours of every node(2 possibillity node visited or not visited so first check is it visited or not)
        if(!visited[nbr]){  // if node is not visited then check subgraph
            if(is_cyclic(graph,visited,nbr,node))
                return true;
        }
        else if(nbr != parent) // if node is already visited and not equal to parent confirm cycle present so return true
            return true;   
    }
    return false;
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
    bool cycle = false;
    for(int i=0;i<vertexs;i++){           // loop for unconnected components of graph
        if(!visited[i]){
            if(is_cyclic(graph,visited,i,-1)){
                cycle=true;
                break;
            }
        }
    } 
    if(cycle)
        cout<<"cyclic";
    else    
        cout<<"Not cyclic";
}
// questions
// 1. Leetcode 684. Redundant Connection


// cycle check in directed graph
// O(V+E)
#include <bits/stdc++.h>
using namespace std;
bool is_cyclic(map<int,vector<int>> &graph,vector<bool> &visited,vector<bool> &ancestor,int node){
    visited[node] = true;
    ancestor[node] = true;
    for(auto nbr : graph[node]){ // iterate through in neighbours of every node(2 possibillity node visited or not visited so first check is it visited or not)
        if(!visited[nbr]){ // if node is not visited then check subgraph 
            if(is_cyclic(graph,visited,ancestor,nbr))
                return true;
        }
        else if(ancestor[nbr]==true) // if already present in ancestor means a back edge so cycle confirm
            return true;
    }
    ancestor[node] = false;  // when we visited all nbrs of any node then backtrack on its parent node at this time make ancestor false again bcoz it is not an ancestor now 
    return false;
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
    vector<bool> visited(vertexs,false); 
    vector<bool> ancestor(vertexs,false);
    bool cycle = false;
    for(int i=0;i<vertexs;i++){
        if(!visited[i]){
            if(is_cyclic(graph,visited,ancestor,i)){
                cycle = true;
                break;
            }
        }
    }
    if(cycle)
        cout<<"cyclic";
    else 
        cout<<"not cyclic";
}

//mother vertex is a vertex from which we can traverse all vertexs of graph
#include <bits/stdc++.h>
using namespace std;
void dfs(map<int, vector<int>> graph,vector<bool> &visited,int node){
    visited[node]=true;
    for(auto i:graph[node]){
        if(!visited[i]){
            dfs(graph,visited,i);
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
    }
    vector<bool> visited(vertexs,false);
    int last_vis;
    for(int i=0;i<vertexs;i++){                      // all components check loop
        if(!visited[i]){
            dfs(graph,visited,i);
            last_vis = i;
        }
    }
    vector<bool> visited1(vertexs,false);
    dfs(graph,visited1,last_vis);
    int flag=0;
    for(auto i : visited1){
        if(i==false){
            flag=1;break;
        }
    }
    if(flag==1)
        cout<<"NO mother vertex found";
    else 
        cout<<"mother vertex = "<<last_vis;
}



// Dijkastra algo -  O(E*log(V))
// by this algo we can find shortest path distance from source node to all other nodes(but -ve edges should not present in graph)
// grpah can be directed or undirected for this algo (but weighted graph) (cyclic or not) (No -ve weight should present) 
// graph should not contain any negative weight cycle (means in any cycle if we add weights of all edges then it will be negative) 
// in this algo make a dist array fill all values by infinity make dist[src]=0 bcoz dist of source node from source node always will be 0 
// add all pairs{dist[i],i} in a set (make a set of pairs)
// pop out top pair whose dist is minimum(we want a node on top such that it have minimum distance from our source node so we used a set and fill    (key(dist),val(node))) so set will sort base of key means dist so every time we will pop set will give us a kind of node we want 
// and loop in its neighbours and check  if dist[popoutnode]+edgeval(popout->neighbour)<dist[neighbour]
// then remove this pair from set , update in array dist[neighbour]= dist[popoutnode]+edgeval(popout->neighbour), add this new pair in set 
// just loop go on  
// without using set we need to find min dist node so one loop for that purposr so time complexity O(v^2)
// with using set or priority queue , they gives us min itself so time complexity reduce (priority queue is more sutiable bcoz of its internal implementation which is better than set for this algo)

// using priority_queue 
#include<bits/stdc++.h>
using namespace std;
void dijkastra(map<int,vector<pair<int,int>>> graph,int vertexs,int src) {
    vector<int> dist(vertexs,INT_MAX);
    dist[src]=0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minheap;
    minheap.push({dist[0],0});
    while(!minheap.empty()){
        int currnode = minheap.top().second;
        minheap.pop();
        for(auto itr : graph[currnode]) {
            int nbr = itr.first;                  //first element of pair -> nbr
            int wt = itr.second;                   //second element of pair -> weight
            if(dist[currnode]+wt<dist[nbr]) {
                dist[nbr]=dist[currnode]+wt;      // update
                minheap.push({dist[nbr],nbr});
            }
        }
    }
    for(int i=0;i<vertexs;i++)
        cout<<"shortes path edge val from source node " <<src<<" to node "<<i<<" is "<<dist[i]<<endl;
}
int main() {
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
// set method
void dijkastra(map<int,vector<pair<int,int>>> graph,int vertexs,int src) {
    vector<int> dist(vertexs,INT_MAX);
    dist[src]=0;
    set<pair<int,int>> st;
    for(int i=0;i<vertexs;i++)
	    st.insert({dist[i],i});  //inserting in set
    while(!st.empty()){
        int currnode = st.begin()->second;
        st.erase(st.begin());
        for(auto itr : graph[currnode]) {
            int node = itr.first;                  //first element of pair -> node
            int wt = itr.second;                   //second element of pair -> weight
            if(dist[currnode]+wt<dist[node]) {
                st.erase({dist[node],node});       // remove
                dist[node]=dist[currnode]+wt;      // update
                st.insert({dist[node],node});      // add again
            }
        }
    }
    for(int i=0;i<vertexs;i++)
        cout<<"shortes path edge val from source node " <<src<<" to node "<<i<<" is "<<dist[i]<<endl;
}
// some moderate question of dijkastra algo
// 1. GFG Minimum edges to reverse to make path from a source to a destination 
// 2. Leetcode 787. cheapest flight within k stops 
// 3. Leetcode 1976. Number of Ways to Arrive at Destination
// 4. Leetcode 743. Network Delay Time
// 5. Leetcode 1514. Path with Maximum Probability
// 6. Graph_shortest_path in graph vikas folder
// 7. Leetcode 882. Reachable Nodes In Subdivided Graph


// bellman ford algo
// graph should be directed
// O(v^2) without matrix form
// O(ve) in matrix form
// by this algo we can find shortest path distance from source node to all other nodes (also dijkastra do same job but  fails in some cases)
// graph may contains negative value edges(dijkastra fails here if there any -ve value edge then dijkastra may give right ans may give wrong ans)
// but graph should not contain negative weight cycle(means addition of all edge values in cycle will be -ve)
// by this algo we can check is there any -ve weight cycle present in graph or not 
// (after vertexs-1 times relaxatation do it 1 more time if any dist[] value change then there is a -ve weight cycle present if not change value then not present)
// algo->
// relax all the edges vertexs-1 time    bcoz a simple shortest path from src to any vertex can have max vertex-1 edges
// in each round of loop suppose only 1 vertex(only 1 neighbour) relxed so we need max vertexs-1 rounds in loop to relex last vertex.
// so algo is just simple run loop vertex-1 time , make a dist array and fill all values with infinity set source val 0 bcoz source to source distance will always be 0
// and in each loop check ->  dist[source]+edgeval[source->dest]<dist[dest]   then dist[dest]=dist[source]+edgeval[source->dest]

//1st method (adj list method)
#include <bits/stdc++.h>
using namespace std;
int main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
	map<int,vector<pair<int,int>>> graph;  
	for (int i = 1; i <= edges; i++) {
		int source, dest, wt;
		cin >> source >> dest >> wt;
		graph[source].push_back(make_pair(dest,wt));
	}		
    vector<int> dist(vertexs,INT_MAX); 
    dist[0]=0;							     
    for(int i=0;i<vertexs-1;i++){
        for(auto i:graph){
            for(auto j : i.second){
                int st = i.first;
                int en = j.first;
                int wt = j.second;
                if(dist[st] + wt < dist[en])
                    dist[en] = dist[st]+wt;
            }
        }
    }
	cout<<"vertex         distance from sources "<<endl;
	for(int i=0;i<vertexs;i++)
		cout<<i<<"\t\t "<<dist[i]<<endl;
    //check for -ve weight cycle 
    int flag=0;
    for(auto i:graph){
        for(auto j : i.second){
            int st = i.first;
            int en = j.first;
            int wt = j.second;
            if(dist[st] + wt < dist[en]){
                flag=1;break;
            }
        }
        if(flag==1) break;
    }
    if(flag==1)
        cout<<"-ve weight cycle present in graph";
    else 
        cout<<"-ve weight cycle not present in graph";
}


// if we want to reduce time complexity of access graph elements then we should use matrix form of graph representation and same process
// use long long int for manage INT_MAX
// 2nd method (adj matrix form) bellman ford algo
#include <bits/stdc++.h>
using namespace std;
#define int long long int
int32_t main()
{
	int vertexs, edges;
	cin >> vertexs >> edges;
    vector<vector<int>> graph(verterxs, vector<int>(vertexs,0));
    vector<pair<int,int>> edgelist;
	for (int i = 0; i < edges; i++) {
		int source, dest, wt;
		cin >> source >> dest >> wt;
        graph[source][dest] = wt;
        edgelist.push_back({source,dest});
	}			
    vector<int> dist(vertexs,INT_MAX); 
    dist[0]=0;		

    for(int i=0;i<vertexs-1;i++){
        for(auto j : edgelist){
            int u = j.first;
            int v = j.second;
            int wt = graph[u][v];
            if(dist[u] + wt < dist[v]){    
                dist[v] = dist[u] + wt;
            }
        }
    }
    cout<<"vertex         distance from sources "<<endl;
    for(int i=0;i<vertexs;i++)
	cout<<i<<"\t\t "<<dist[i]<<endl;
    // -ve weight cycle check (just relax all edges one more time if there is a possibility to relax any edge again means -ve weight cycle presents)
    int flag=0;
    for(auto j : edgelist){
        int u = j.first;
        int v = j.second;
        int wt = graph[u][v];
        if(dist[u]+wt<dist[v]){    
            flag=1;break;
        }
    }
    if(flag==1)
        cout<<"-ve weight cycle present in graph";
    else 
        cout<<"-ve weight cycle not present in graph";
}


// flyod warshall algo
// this algo works for both directed and undirected graphs(cyclic or not)(weighted)        O(v^3)
// In result this algo tell us shortest path distance of every node from all other nodes
// in this we just make every node as intermiddiate node in source to dest path finding process and check is dis becomes shorter if we consider    this intermiddiate node or becomes longer
// if distance becomes shorter then we update that dis in our dis[] array
// we need to run this loop for every vertexs means vertexs times 

#include <bits/stdc++.h>
#define vertexs 4
using namespace std;
int main()
{
    long long int graph[vertexs][vertexs]={ {0, 5, INT_MAX, 10},
                        {INT_MAX, 0, 3, INT_MAX},
                        {INT_MAX, INT_MAX, 0, 1},
                        {INT_MAX, INT_MAX, INT_MAX, 0}
                    };
 							   
	long long int dist[vertexs][vertexs];
    for(int i=0;i<vertexs;i++){
        for(int j=0;i<vertexs;j++){
            dist[i][j]=graph[i][j];
        }
    }
    for(int k=0;k<vertexs;k++){
        for(int i=0;i<vertexs;i++){
            for(int j=0;j<vertexs;j++){
                dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
            }
        }
    }
    cout<<"distances in matrix form \n";
    for(int i=0;i<vertexs;i++){
        for(int j=0;j<vertexs;j++){
            if(dist[i][j]==INT_MAX) cout<<"INT_MAX        ";
            else                    cout<<dist[i][j]<<"              ";
        }
        cout<<endl;
    }
}
//questions
// 1. Leetcode 1334. Find the City With the Smallest Number of Neighbors at a Threshold Distance




// kahn algo
//graph should be directed acyclic (DAG) for this algo                              O(v+e)
// there is not a unique topological sort order . it may be unique or may not be 
// if graph is cyclic then nothing will be printed so we can also check graph is cyclic or not by this algo
// topological sort of a graph = permutation of graph nodes in such a way if graph contains a edge (u->v) then in topological sort node u should come before v 
// indegree of graph means how much incoming edges that node have
// so in algo (u->v) u should come before v in ans so first we will add that nodes in our queue whose indegree is 0 (menas they dont have any incoming edge) bcoz they need to come first in order
// after this we will loop in queue till queue become empty take first element pop out from queue and add this in ans vector then loop in this node's neighbours and 
// reduce neighbours indegree by 1 and then check if this becomes 0 then add this node in queue and so on .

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
        for(auto nbr : graph[val]){
            indegree[nbr]--;
            if(indegree[nbr]==0){
                q.push(nbr);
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


// topological sort by stack method
#include<bits/stdc++.h>
using namespace std;
void topoLogicalSort(map<int,vector<int>> &graph,vector<bool> &visited,int start,stack<int> &st){
    visited[start] = true;
    for(auto node : graph[start]){
        if(!visited[node]){
            topoLogicalSort(graph,visited,node,st);
        }
    }
    st.push(start);
}
int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<int>> graph;
    for(int i=1;i<=edges;i++) {
        int source,dest;
        cin>>source>>dest;
        graph[source].push_back(dest);
    }
    vector<bool> visited(vertexs,false);
    stack<int> st;
    for(int i=0;i<vertexs;i++) {
        if(!visited[i]){
            topoLogicalSort(graph,visited,i,st);
        }
    }    
    cout<<st.size()<<endl;
    while(!st.empty()) {
        cout<<st.top()<<" ";
        st.pop();
    }
}

// Alien dictinory problem
// given array of strings = {baa,abcd,abca,cab,cad} this a sorted order of strings in a alien's language , k = number of alphabets (here 4)
// find correct order of alphabates in that alien's language
#include<bits/stdc++.h>
using namespace std;
void topoLogicalSort(vector<int> graph[],vector<int> &indegree,int vertexs){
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
    cout<<"Correct order of alphabets : ";
    for(auto itr : ans)
        cout<<char(itr+97)<<" ";

}
int main()
{
    vector<string> dict = {"baa","abcd","abca","cab","cad"};
    int k = 4;
    vector<int> indegree(k,0);
    vector<int> graph[k];
    // simple dict logic if a word coming first in dict order means chars of that string should also come first in char ordering
    // just comparing 2 consucative string and checking where they diff then we can say char in first string will come first in order in comparison with char of second string (bcoz we are given order of dict)
    for(int i=0;i<dict.size()-1;i++){
        string first = dict[i];
        string second = dict[i+1];
        int mn = min(first.size(),second.size());
        for(int j=0;j<mn;j++){
            if(first[j]!=second[j]){
                // we can create edge from first string's char to second string's char bcoz first string's char should come first
                graph[first[j]-'a'].push_back(second[j]-'a');
                indegree[second[j]-'a']++;
                break;
            }
        }
    }
    //now just do topological sort in graph we will get right order of alphabets
    topoLogicalSort(graph,indegree,k);
}


// longest path in directed ayclic graph (also can do with some modification in dijkastra and bellmanford but bcoz of DAG topo method is much better)
class Solution
{
public:
    void topoLogicalSort(map<int,vector<pair<int,int>>> &graph,vector<bool> &vis,int node,stack<int> &st){
        vis[node] = true;
        for(auto nbr : graph[node]){
            if(!vis[nbr.first]){
                topoLogicalSort(graph,vis,nbr.first,st);
            }
        }
        st.push(node);
    }
    vector<int> solve(map<int,vector<pair<int,int>>> &graph,stack<int> &st,int src){
        // initialize with INT_MIN bcoz we want longest distances
        vector<int> dis(v,INT_MIN);
        dis[src] = 0;
        // which nodes are behind the source node in topo order on those nodes we can not reach from source node so first pop out them
        while(!st.empty()){
            if(st.top() == src) break;
            st.pop();
        }
        while(!st.empty()){
            int curr = st.top();
            st.pop();
            if(dis[curr]!=INT_MIN){
                for(auto nbr : graph[curr]){
                    int d = dis[curr];
                    int wt = nbr.second;
                    int v = nbr.first;
                    // if already existance dis is less then update with longest one
                    if(wt + dis[curr] > dis[v]){
                        dis[v] = wt+dis[curr];
                    }
                }
            }
        }
        return dist;
    }
    vector <int> maximumDistance(vector<vector<int>> edges,int v,int e,int src) {
        map<int,vector<pair<int,int> >> graph;
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            int w = edges[i][2];
            graph[u].push_back({v,w});
        }
        stack<int> st;
        vector<bool> vis(v,false);
        for(int i=0;i<v;i++){
            if(!vis[i]){
                topoLogicalSort(graph,vis,i,st);
            }
        }
        return solve(graph,st,src);
    }
};


// shortest path in directed acyclic graph (also can do with some modification in dijkastra and bellmanford but bcoz of DAG topo method is much better)
#include <bits/stdc++.h>
using namespace std;
class Graph{
public:
    int V;  // Number of Vertices
    int E;  // Number of Edges
    vector<pair<int, int>> *adj; // adjacency list
    Graph(int num_vertices, int num_edges){
        this->V = num_vertices;
        this->E = num_edges;
        this->adj = new vector<pair<int, int>>[num_vertices];
    }
    void addEdge(int u, int v, int w){
        adj[u].push_back({v, w});

    }
    vector<int> topSort(int src){
        vector<int> indegree(V, 0);
        for(int i=0;i<V;++i){
            for(pair<int, int> node:this->adj[i]){
                indegree[node.first]++;
            }
        }
        queue<int> q;
        for(int i=0;i<V;++i){
            if(indegree[i]==0)
                q.push(i);
        }
        vector<int> topSortOrdering;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            topSortOrdering.push_back(u);
            for(pair<int, int> node:this->adj[u]){
                indegree[node.first]--;
                if(indegree[node.first]==0){
                    q.push(node.first);
                }
            }
        }
        return topSortOrdering;
    }
    // here also we can pop out nodes before src and can do similar like largest path
    // but just to show this is also correct bcoz those nodes will not get updated bcoz they will have dis as INT_MAX not 0 
    void findShortestPathInDAG(int src){
        vector<int> distances(V, INT_MAX);
        vector<int> topSortOrdering = topSort(src);
        distances[src]=0;
        for(int x:topSortOrdering){
            if(distances[x]!=INT_MAX){
                for(pair<int, int> adjNode : this->adj[x]){
                    if(distances[adjNode.first] > distances[x]+adjNode.second){
                        distances[adjNode.first] = distances[x]+adjNode.second;
                    }
                }   
            }
        }
        cout<<"The distances from the src node are: ";
        for(int i=0;i<V;++i){
            if(distances[i]==INT_MAX) cout<<"INF ";
            else cout<<distances[i]<<" ";
        }
    }
};
int main() {
    int num_vertices = 6;
    int num_edges = 9;
    Graph G(num_vertices, num_edges); // Graph G
    G.addEdge(1, 3, 6);
    G.addEdge(1, 2, 2);
    G.addEdge(0, 1, 5);
    G.addEdge(0, 2, 3);
    G.addEdge(3, 4, -1);
    G.addEdge(2, 4, 4);
    G.addEdge(2, 5, 2);
    G.addEdge(2, 3, 7);
    G.addEdge(4, 5, -2);
    int src = 1; 
    G.findShortestPathInDAG(src);
    return 0;
}

// min time to get job done in DAG
// Given a Directed Acyclic Graph having V vertices and E edges, where each edge {U, V} represents the Jobs U and V such that Job V can only be started only after completion of Job U. The task is to determine the minimum time taken by each job to be completed where each Job takes unit time to get completed.
#include <bits/stdc++.h>
using namespace std;
#define maxN 100000
vector<int> graph[maxN];
int indegree[maxN];
int job[maxN];
void addEdge(int u, int v) {
	graph[u].push_back(v);
	indegree[v]++;
}
void printOrder(int n, int m) {
	queue<int> q;
	for (int i = 1; i <= n; i++) {
		if (indegree[i] == 0) {
			q.push(i);
			job[i] = 1;
		}
	}
	while (!q.empty()) {
		int cur = q.front();
		q.pop();
		for (int adj : graph[cur]) {
			indegree[adj]--;
			if (indegree[adj] == 0) {
				job[adj] = job[cur] + 1;
				q.push(adj);
			}
		}
	}
	for (int i = 1; i <= n; i++)
		cout << job[i] << " ";
	cout << "\n";
}
int main()
{
	int n, m;
	n = 10;
	m = 13;
	addEdge(1, 3);
	addEdge(1, 4);
	addEdge(1, 5);
	addEdge(2, 3);
	addEdge(2, 8);
	addEdge(2, 9);
	addEdge(3, 6);
	addEdge(4, 6);
	addEdge(4, 8);
	addEdge(5, 8);
	addEdge(6, 7);
	addEdge(7, 8);
	addEdge(8, 10);
	printOrder(n, m);
	return 0;
}


// A graph is bipartite if the nodes can be partitioned into two independent sets A and B such that every edge in the graph connects a node in set A and a node in set B.
// check can we fill graph by two different colors(red(1),blue(-1)) in such a way every edge's two node have different colors (if yes then graph is bipartite else not)
// by bfs
#include <bits/stdc++.h>
using namespace std;

bool isPossible(map<int,vector<int>> graph,int node,vector<int> &color){
    queue<int> q;
    q.push(node);
    color[node] = 1;
    while(!q.empty()) {
        int curr = q.front();
        q.pop();
        for(int ele: graph[curr]) {
            if(color[ele]==color[curr]) //Odd-cycle
                return false;
            if(color[ele]==0)  //Unvisited node
            {
                color[ele] = (-1)*color[curr];
                q.push(ele);
            }
        }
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
    vector<int> color(vertexs+1,0);
    for(int i=0;i<vertexs;i++){                   
        if(color[i] == 0){
            if(isPossible(graph,i,color) == false){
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

//by dfs
#include <bits/stdc++.h>
using namespace std;
bool isPossible(map<int,vector<int>> &graph,int currnode,int parent,int currcolor,vector<int> &colors){
    colors[currnode] = currcolor;
    for(auto nbr : graph[currnode]){
        if(colors[nbr]==0){
            if(isPossible(graph,nbr,currnode,-1*currcolor,colors) == false)
                return false;
        }
        else if(colors[nbr] == currcolor && nbr!=parent)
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
    for(int i=0;i<vertexs;i++){               
        if(colors[i] == 0){
            if(isPossible(graph,i,-1,1,colors) == false){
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


// m coloring problem
// color a graph by at most m colors in a way such that no two neighbours have same color
#include<bits/stdc++.h>
using namespace std;
bool isSafe(vector<int> graph[],int color[],int node,int currcolor){
    for(auto itr : graph[node]){
        if(color[itr]==currcolor)
            return false;
    }
    return true;
}
bool Solution(vector<int> graph[],int color[],int start,int vertexs,int m){
    if(start==vertexs)  return true;
    for(int i=1;i<=m;i++){ //try to assign a color to a node
        if(isSafe(graph,color,start,i)){                   //if this color is safe then assign
            color[start]=i;
            if(Solution(graph,color,start+1,vertexs,m)) return true;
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
    int color[vertexs+1] = {0};
    bool possible = true;
    for(int i=0;i<vertexs;i++){
        if(color[i] == 0){
            if(Solution(graph,color,i,vertexs,m) == false){
                possible = false;
                break;
            }
        }
    }
    if(possible)
        cout<<"Graph can be filled by m different colors";
    else 
        cout<<"Graph not be filled by m different colors";
}
// questions 
// 1. Leetcode 1042. Flower Planting With No Adjacent


//find all paths to reach from source (0,0) to dest(n-1,n-1)
//you can go UP(U),DOWN(D),LEFT(L),RIGHT(R)
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    void fun(vector<vector<int>> &m, int n, int x, int y, string ans, vector<string> &answer) {
        if (x < 0 || x >= n || y < 0 || y >= n || m[x][y] != 1)
            return;
        if (x == n - 1 && y == n - 1) {
            answer.push_back(ans);
            return;
        }
        m[x][y] = 0;
        fun(m, n, x + 1, y, ans + 'D', answer);
        fun(m, n, x - 1, y, ans + 'U', answer);
        fun(m, n, x, y + 1, ans + 'R', answer);
        fun(m, n, x, y - 1, ans + 'L', answer);
        m[x][y] = 1; 
    }
    vector<string> findPath(vector<vector<int>> &m, int n){
        vector<string> answer;
        string ans = "";
        int x = 0, y = 0;
        fun(m, n, x, y, ans, answer);
        sort(answer.begin(), answer.end());
        return answer;
    }
};
int main()
{
    int n;
    cin >> n;
    vector<vector<int>> m(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> m[i][j];
        }
    }
    Solution obj;
    vector<string> result = obj.findPath(m, n);
    if (result.size() == 0)
        cout << -1;
    else
        for (int i = 0; i < result.size(); i++)
            cout << result[i] << " ";
    cout << endl;
}

// count path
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
    visited[start]=false;          // time of going back make node false again so if we will reach on this node by some other path then we can consider it (if this remains true then visited[node] condition will be wrong and we will not be able to consider this node) so make it false again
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
        // graph[dest].push_back(source);         // can be directed or undirected
    }
    int start,end;
    cin>>start>>end;
    int count=0;
    vector<bool> visited(vertexs,false);
    countPath(graph,visited,start,end,count);
    cout<<count;
}

//print all paths from source to dest(working fine for both directed and undirected graph)
#include <bits/stdc++.h>
using namespace std;
void findAllPaths(map<int,vector<int>> graph,vector<bool> &visited,int start,int end,vector<int> &curr){
    if(start==end){
        curr.push_back(end);
        for(auto i : curr) {
            cout << i << " ";
        }
        cout << endl;
        curr.pop_back();
        return;
    }
    visited[start] = true;
    curr.push_back(start);
    for(auto i : graph[start]){
        if(!visited[i]) {
            findAllPaths(graph,visited,i,end,curr);
        }
    }
    visited[start] = false;
    curr.pop_back();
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
    int start,end;
    cin>>start>>end;
    vector<int> curr;
    vector<bool> visited(vertexs,false);
    findAllPaths(graph,visited,start,end,curr);
}

// number of island problem
// given a grid (filled by 0s and 1s) 0 is water 1 is land  find how many land parts are there  
// if we find 1 at some place then check all 8 direction for land part
#include<bits/stdc++.h>
using namespace std;
void isValid(vector<vector<int>> &grid,int i,int j,int n,int m){
    if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==0) return;
    grid[i][j]=0;
    isValid(grid,i+1,j,n,m);
    isValid(grid,i-1,j,n,m);
    isValid(grid,i,j+1,n,m);
    isValid(grid,i,j-1,n,m);
    isValid(grid,i+1,j+1,n,m);
    isValid(grid,i-1,j+1,n,m);
    isValid(grid,i-1,j-1,n,m);
    isValid(grid,i+1,j-1,n,m);
}
int NumberOfIsland(vector<vector<int>> &grid, int n, int m) {
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1){
                count++;
                isValid(grid,i,j,m,n);  
            }
        }
    }
    return count;
}
int main(){
    int n,m;
    vector<vector<int>> grid={{0,0,1, 1, 0},{1,0,1,1,0},{0, 1, 0, 0, 0},{0, 0, 0, 0, 1}};
    n=grid.size();
    m=grid[0].size();
    cout<<NumberOfIsland(grid,n,m);
}
// Questions 
// 1. Leetcode 1254. Number of Closed Islands


//max area of island
// given a grid (filled by 0s and 1s) 0 is water 1 is land  find how many land parts are there  
// if two 1s are nbrs then area is 2 find max area 
#include<bits/stdc++.h>
using namespace std;
int fun(vector<vector<int>> &grid,int i,int j,int n,int m){
    if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==0)
        	return 0;
    grid[i][j]=0;
    return 1+fun(grid,i+1,j,n,m)+fun(grid,i-1,j,n,m)+fun(grid,i,j+1,n,m)+fun(grid,i,j-1,n,m)
        +fun(grid,i+1,j+1,n,m)+fun(grid,i-1,j+1,n,m)+fun(grid,i-1,j-1,n,m)+fun(grid,i+1,j-1,n,m);
}
int maxAreaOfIsland(vector<vector<int>> &grid, int n, int m) {
    int maxarea=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1){
                maxarea = max(maxarea,fun(grid,i,j,n,m));
            }
        }
    }
    return maxarea;
}
int main(){
    int n,m;
    vector<vector<int>> grid={{0,0,1, 1, 0},{1,0,1,1,0},{0, 1, 0, 0, 0},{0, 0, 0, 0, 1}};
    n=grid.size();
    m=grid[0].size();
    cout<<maxAreaOfIsland(grid,n,m);

}


//floodfill (fill given new color in place of given old color you can just move in 4 direction)
#include<bits/stdc++.h>
using namespace std;
void fillcolor(vector<vector<int>> &grid,int i,int j,int n,int m,int old_color,int new_color){
    if(i<0 || j<0 || i>=n || j>=m || grid[i][j]!=old_color)  return;
    else if(grid[i][j]==old_color){
        grid[i][j]=new_color;
        fillcolor(grid,i+1,j,n,m,old_color,new_color);
        fillcolor(grid,i,j+1,n,m,old_color,new_color);
        fillcolor(grid,i-1,j,n,m,old_color,new_color);
        fillcolor(grid,i,j-1,n,m,old_color,new_color);
    }
}
void printgrid(vector<vector<int>> &grid,int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main() {
    vector<vector<int>> grid={{0,2,2,2,2},{4,2,4,2,5},{5,6,7,4,5},{7,7,7,5,5},{7,8,9,12,4}};
    int n = grid.size();
    int m = grid[0].size();
    cout<<"grid before :-"<<endl;
    printgrid(grid,n,m);
    int x=4,y=0;
    int old_color = grid[x][y];
    int new_color = 9;
    fillcolor(grid,x,y,n,m,old_color,new_color);
    cout<<"\ngrid after :-"<<endl;
    printgrid(grid,n,m);
}


//find min steps taken by knight(chess game) to reach from source to dest
#include<bits/stdc++.h>
using namespace std;
class Solution 
{
    public:
    bool isValid(int x1,int y1,int N){
        if(x1<0 || x1>N || y1<0 || y1>N) return false;
        return true;
    }
	int minStepToReachTarget(vector<int>&KnightPos,vector<int>&TargetPos,int N) {
	    int row[] = { 2, 2, -2, -2, 1, 1, -1, -1 };
        int col[] = { -1, 1, 1, -1, 2, -2, 2, -2 };
        int srcX=KnightPos[0],srcY=KnightPos[1],desX=TargetPos[0],desY=TargetPos[1];
        bool visited[N][N]={false};
	    queue<pair<int,int>>q;
	    int steps = 0;
	    q.push({srcX,srcY});
	    while(!q.empty()){
	        int sz = q.size();
	       for(int i=0;i<sz;i++){
    	        int currx = q.front().first;
    	        int curry = q.front().second;
    	        q.pop();
    	        if(currx == desX && curry == desY) return steps;
    	        if(!visited[currx-1][curry-1]){
    	            visited[currx-1][curry-1]=true;
    	            for(int i=0; i<8; i++){
    	                int x1=currx + row[i];
    	                int y1=curry + col[i];
    	                if(isValid(x1,y1,N)){
    	                    q.push({x1,y1});
    	                }
    	            }
    	        }
	        }
	        steps++;
	    }
	    return -1;
	}
};
int main()
{
    vector<int> KnightPos(2);
    vector<int> TargetPos(2);
    int N;
    cin >> N;
    cin >> KnightPos[0] >> KnightPos[1];
    cin >> TargetPos[0] >> TargetPos[1];
    Solution obj;
    int ans = obj.minStepToReachTarget(KnightPos, TargetPos, N);
    cout << ans <<"\n";
}  

//rooten oranges
#include<bits/stdc++.h>
using namespace std;
void printgrid(vector<vector<int>> &grid,int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}
void push_neighbour(pair<int,int> p,vector<vector<int>> &grid,queue<pair<int,int>> &q,int n,int m){
    int X = p.first;
    int Y = p.second;
    int x[] = {-1,1,0,0};      // left right up down positions
    int y[] = {0,0,-1,1};
    for(int i=0;i<4;i++){
        if(X+x[i]<0 || X+x[i]>=n || Y+y[i]<0 || Y+y[i]>=m || grid[X+x[i]][Y+y[i]]!=1)
            continue;
        q.push({X+x[i],Y+y[i]});
        grid[X+x[i]][Y+y[i]] = 2; // root this while pushing in queue
    }
}
int RottenOranges(vector<vector<int>> &grid,int n,int m){
    int time=0,total=0,rotten=0;
    queue<pair<int,int>> q;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]!=0)  total++;
            if(grid[i][j]==2)  q.push({i,j});
        }
    }
    if(total == 0)
        return 0;
    while (!q.empty()){ // loop in queue
        int count = q.size();
        rotten+=count; //number of rotten oranges means how many elemnts in queue bcoz we push into queue only when that element is a rotten orange
        if(rotten==total)//if all fresh oranges becomes rotten
            return time;
        time++;
        for(int i=1;i<=count;i++){ // if there are more then one elements in starting(number of given rotten oranges > 2) or later in queue so we increase time only by 1 unit for traverse all nbrs of all elements that's why second loop used but if there is only one loop so only one element's nbr can be traversed in 1 unit so this will be wrong
            pair<int,int> p = q.front();
            q.pop();
            push_neighbour(p,grid,q,n,m);
        }
    }
    return -1;
}
int main(){
    vector<vector<int>> grid={{0,0,0,1},{2,1,1,1},{2,0,2,0},{1,1,0,2}};
    int n=grid.size();
    int m=grid[0].size();
    cout<<"grid before :-"<<endl;
    printgrid(grid,n,m);
    int ans = RottenOranges(grid,n,m);
    cout<<"\ngrid after :-"<<endl;
    printgrid(grid,n,m);
    cout<<"\ntime = "<<ans;
}


//hemilatonian path problem (working fine on gfg pratice)
//hemilatonian path is a path in which we traverse all vertexs and dont repeat any vertex
class Solution
{
    public:
    bool hmPath(map<int,vector<int>> graph,vector<bool> &visited,int start,int count,int vertexs){
        if(count==vertexs) return true;
        visited[start]=true;
        for(auto j:graph[start]){
            if(!visited[j] ) {
                if(hmPath(graph,visited,j,count+1,vertexs))
                    return true;
            }
        }
        visited[start]=false;
        return false;
    }    
    bool check(int vertexs,int edges,vector<vector<int>> Edges) {
        map<int,vector<int>> graph;
        for(int i=0;i<edges;i++){
            int source = Edges[i][0],dest=Edges[i][1];
            graph[source].push_back(dest);
            graph[dest].push_back(source);
        }  
        vector<bool> visited(vertexs+1,false);
        // start trying from each node - we can get required path starting from any node so try each node
        for(int i=1;i<=vertexs;i++){
            if(!visited[i]){
                if(hmPath(graph,visited,i,1,vertexs) == true){
                    return true;
                }
            }
        }
        return false;
    }
};

// kosaraju algo - T.C. - O(V + E) double dfs traversal ,S.C.-  O(V + E) 
// in directed graph strongly connected component means in that component if we start traverse from any node then we can reach all other nodes - find count of strongly connected componenets
#include<bits/stdc++.h>
using namespace std;
// getting topological sorted order by this dfs
void dfs1(map<int,vector<int>> &graph1,vector<bool> &visited1,stack<int> &st,int node){
    visited1[node]=true;
    for(auto nbr : graph1[node]){
        if(!visited1[nbr]){
            dfs1(graph1,visited1,st,nbr);
        }
    }
    st.push(node);
}
void dfs2(map<int,vector<int>> graph2,vector<bool> &visited2,int node){
    cout << node << " ";
    visited2[node] = true;
    for(auto nbr : graph2[node]){
        if(!visited2[nbr]){
            dfs2(graph2,visited2,nbr);
        }
    }
}
int main(){
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<int>> graph1,graph2;
    for(int i=1;i<=edges;i++){
        int source,dest;
        cin>>source>>dest;
        graph1[source].push_back(dest);
        // we can store reverse edges also in another graph, it will not effect SCC, bcoz we can traverse from any node to any node if there is SCC but we will not move into another SCC by reversing (cycle exist)
        // simple graph - SCC1->SCC2->SCC3  And within SCC we can reverse it will not effect so reverse all edges
        // reversed - SCC1<-SCC2<-SCC3  now we can traverse from first SCC1 and will not go into SCC2s and we can keep count here
        // but just keep the thing we do not traverse reversed one from back otherwise it will be same
        // so first find topo order from normal graph and then traverse reversed graph
        // use stack method not indegree(khan's algo) it will not give answer if there is cycle
        graph2[dest].push_back(source);
    }
    vector<bool> visited1(vertexs,false);
    vector<bool> visited2(vertexs,false);
    stack<int> st; // store topological sort
    for(int i=0;i<vertexs;i++){    
        if(!visited1[i]){
            dfs1(graph1,visited1,st,i);
        }
    }
    int count=0;
    while(!st.empty()){
        int val = st.top();
        st.pop();
        if(!visited2[val]){
            count++;
            cout << "SSC : ";
            dfs2(graph2,visited2,val);
            cout << endl;
        }
    }
    cout<<"Number of strongly connected componenets - "<<count<<endl;
}

// tarjan algo T.C.- O(V + E) single dfs traversal, S.C- O(V) , it can solve in one pass only advantage
// in directed graph strongly connected component means in that component if we start traverse from any node then we can reach all other nodes -  find count of strongly connected componenets
#include<bits/stdc++.h>
using namespace std;
void dfs(int u,vector<int> &disc,vector<int> &low,stack<int> &st,vector<bool> &InStack,map<int,vector<int>> &graph) {
    static int time = 0;
	disc[u] = low[u] = time;
	time++;
	st.push(u);
	InStack[u] = true;

    for(int v: graph[u]) {
        //If v is not visited 
		if(disc[v]==-1){
			dfs(v,disc,low,st,InStack,graph);
			low[u] = min(low[u],low[v]);
		}
        //  Differentiate back-edge and cross-edge
		// if already visited and also present in Instack means back edge
        // if not present in Instack then fine but if present any we update low[u] then we will get wrong ans so first check
		else if(InStack[v])	//Back-edge case
			low[u] = min(low[u],disc[v]);
	
    }
    // if low time and sic time equal for any node means it is SCC
	if(low[u]==disc[u]){ 
    	//If u is head node of SCC
		cout<<"SCC : ";
        // pop out whole SCC until we find u in our stack and also remove from InStack
		while(st.top()!=u) {
			cout<<st.top()<<" ";
			InStack[st.top()] = false;
			st.pop();
		}
		cout<<st.top()<<endl;
		InStack[st.top()] = false;
		st.pop();
	}
}
int main(){
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<int>> graph;
    for(int i=1;i<=edges;i++){
        int source,dest;
        cin>>source>>dest;
        graph[source].push_back(dest);
    }
    vector<int> disc(vertexs,-1),low(vertexs,-1);
    vector<bool> InStack(vertexs,false);
    stack<int> st;

    for(int i=0;i<vertexs;i++){
        if(disc[i] == -1){
            dfs(i,disc,low,st,InStack,graph);
        }
    }

}


// bridge is a edge if we remove that edge then number of components in graph will increase 
// find how many bridges are present in graph 
#include<bits/stdc++.h>
using namespace std;
void dfs(int node,vector<int> &discTime,vector<int> &lowTime,int parent,vector<pair<int,int>> &bridge,
                    map<int,vector<int>> &graph,vector<bool> &vis,int &time) {
	
    vis[node] = true;
    discTime[node] = lowTime[node] = time;
	time++;
    
    for(int nbr: graph[node]) {

        // if nbr node is parent then ignore this case
        if(nbr == parent) continue;

        // if not vis then only check
		if(!vis[nbr]) {
            // call dfs on further nbr nodes 
			dfs(nbr,discTime,lowTime,node,bridge,graph,vis,time);

            // all the code which gets written after recursive call means that code will be executed while recursive call will return from base case 
            // while returning from dfs call update lowTime means earliest possible time (bcoz there is a case in which back edge present and nbr node or child node's lowTime time got updated so now we have to update current node's lowTime time also)
			lowTime[node] = min(lowTime[node],lowTime[nbr]);

            // check is this edge is a bridge 
            // if lowTime of nbr node got updated and become less means back edge and another way present for travelling nbr node so this edge can not increase our number of componenets so this is not a bridge
            // but if lowTime did not get update means only one possible way to reach on nbr node, if we break this edge we can not reach on nbr node means number of components increases so this is a bridge edge
            if(lowTime[nbr] > discTime[node])
                bridge.push_back({node,nbr});
		}

        // if nbr is already visited and also this nbr is not parent node means back edge case
		// Back-edge case (means this a nbr which is already visited and have a edge with current node so there is another way by which we can reach on our current node (by nbr->node path))  
        // so we may be reach on this currnode in less time (by nbr->node path) so we have to update curr node's lowTime by taking min of lowTime of currnode with lowTime time of nbr node
		else 	
			lowTime[node] = min(lowTime[node],discTime[nbr]);
	
    }
}
int main(){
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<int>> graph;
    for(int i=1;i<=edges;i++){
        int source,dest;
        cin>>source>>dest;
        graph[source].push_back(dest);
        graph[dest].push_back(source);
    }
    // discTime[i] = discovery time of ith node, lowTime[i] = earliest possible time in which  we can reach on ith node
    vector<int> discTime(vertexs,-1),lowTime(vertexs,-1);
    int parent = -1;
    vector<bool> vis(vertexs,false);
    vector<pair<int,int>> bridge;
    int time = 0;
    for(int i=0;i<vertexs;i++){
        if(!vis[i]){
            dfs(i,discTime,lowTime,parent,bridge,graph,vis,time);
        }
    }
    cout << "Bridges  are : " << endl;
    for(auto i : bridge){
        cout << i.first << " " << i.second << endl;
    }

}


// articulation point is a node if we remove that node then number of components in graph will increase 
// find how many such type of nodes are present in graph 
#include<bits/stdc++.h>
using namespace std;
void dfs(int node,vector<int> &discTime,vector<int> &lowTime,int parent,vector<bool> &articulationPoints,
                map<int,vector<int>> &graph, vector<bool> &vis,int &time) {
	vis[node] = true;
    discTime[node] = lowTime[node] = time;
	time++;
    int childern = 0;
    for(int nbr: graph[node]) {

        // if nbr node is parent node then ignore this case  
        if(nbr == parent) continue;

		if(!vis[nbr]){

            childern++;

        	//If nbr is not visited call dfs on further nodes 
			dfs(nbr,discTime,lowTime,node,articulationPoints,graph,vis,time);

            // all the code which gets written after recursive call means that code will be executed while recursive call will return from base case 
            // while returning from dfs call update lowTime means earliest possible time (bcoz there is a case in which back edge present and nbr node or child node's lowTime time got updated so now we have to update current node's lowTime time also)
			lowTime[node] = min(lowTime[node],lowTime[nbr]);

            // now check is this node a articulation point or not 
            // if lowTime of nbr node got updated and become less means back edge and another way present for travelling nbr node so this node can not increase our number of componenets so this is not a articulation point
            // but if lowTime did not get update and parent is not -1 means only one possible way to reach on nbr node, if we remove this node we can not reach on nbr nodes means number of components will increases so this is a articulation point
            if(parent!=-1 && lowTime[nbr]>=discTime[node])
                articulationPoints[node] = true;
		}

        // if nbr is already visited and also this nbr is not parent node means back edge case
		// Back-edge case (means this a nbr which is already visited and have a edge with current node so there is another way by which we can reach on our current node (by nbr->node path))  
        // so we may be reach on this currnode in less time (by nbr->node path) so we have to update curr node's lowTime by taking min of lowTime of currnode with discovery time of nbr node
		else {	
			lowTime[node] = min(lowTime[node],discTime[nbr]);
        }
    }

    // one more condition for articulation point for the node whose parent is -1, so if this node have more then 1 children means if we remove this node then number of components will incresase so this node is a articulation point  
    if(parent==-1 && childern>1)
        articulationPoints[node] = true;
}
int main(){
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<int>> graph;
    for(int i=1;i<=edges;i++){
        int source,dest;
        cin>>source>>dest;
        graph[source].push_back(dest);
        graph[dest].push_back(source);
    }
    // discTime[i] = discovery time of ith node, lowTime[i] = earliest possible time in which  we can reach on ith node
    vector<int> discTime(vertexs,-1),lowTime(vertexs,-1);
    vector<bool> vis(vertexs,false);
    int time = 0;
    int parent = -1;
    vector<bool> articulationPoints(vertexs,false);
    for(int i=0;i<vertexs;i++){
        if(discTime[i] == -1){
            dfs(i,discTime,lowTime,parent,articulationPoints,graph,vis,time);
        }
    }
    cout << "articulation points  are : ";
    for(int i=0;i<vertexs;i++){
        if(articulationPoints[i] == true)
            cout << i << " "; 
    }

}


// disjoint set means 2 sets's intersection value = null, means nothing common in 2 sets then they are disjoint sets
// 2 operations are there for disjoint sets
// findparent,  union by rank
#include <bits/stdc++.h>
using namespace std;
int parent[100000];
int renk[100000];
void setvalues(int n){
    for(int i=1;i<=n;i++){
        parent[i]=i;
        renk[i]=0;
    }
}
int findparent(int node){
    if(parent[node]==node)
        return node;
    return findparent(parent[node]);
}

//optimized way of finding parent bcoz in this way we are storing ultimate parent to that node ex:-(7->6->4->3) so 3 is ultimate parent of 7 so here we store this thing so if we need to find parent of 7 again in program then it can return now(7->3)
int findparentByPathCompress(int node){
    if(parent[node]==node)
        return node;
    return parent[node] = findparent(parent[node]);
}

void unionByrenk (int u,int v){
    int uParent = findparent(u);
    int vParent = findparent(v);
    if(renk[uParent] < renk[vParent])
        parent[uParent] = vParent;
    else if(renk[vParent] < renk[uParent])
        parent[vParent] = uParent;
    else{
        parent[vParent] = uParent;
        renk[uParent]++;
    }
}

int main()
{
    int n;
    cin>>n;
    setvalues(n);
    int m;
    while(m--){
        int u,v;
        cin>>u>>v;
        int pU = findparent(u);
        int pV = findparent(v);
        unionByrenk(u,v);
        //by this disjoint set method we can find that 2 given nodes are belong to same components (means connected) or not
        if(pU==pV)
            cout<<"both nodes belong to same component"<<endl;
        else 
            cout<<"both nodes belong to differnet components"<<endl;
    }
}
// Leetcode questions for pratice this concept
// 1. satisfiability of equality equations  (Leetcode 990)
// 2. Most stones removed with same row or column (Leetcode 947)


// kruskal algo find a minimum spanning tree (n nodes , n-1 edges no cycle) 
// O(E log E) (due to edge sorting) - best when Graphs where edges are stored directly as input
#include<bits/stdc++.h>
using namespace std;
class Edges{
public:
    int source;
    int dest;
    int weight;
};
bool compare(Edges e1,Edges e2) {
    return e1.weight<e2.weight;
}
int findparent(int node,int parent[]) {
    if(node == parent[node]) return node;
    return parent[node] = findparent(parent[node],parent);
}
void unionn(int u, int v, int parent[], int rank[]) {
    u = findparent(u, parent);
    v = findparent(v, parent);
    if(rank[u] < rank[v]) {
    	parent[u] = v;
    }
    else if(rank[v] < rank[u]) {
    	parent[v] = u; 
    }
    else {
    	parent[v] = u;
    	rank[u]++; 
    }
}

int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;
    Edges graph[edges];
    for(int i=0;i<edges;i++){
        int src,dst,wt;
        cin>>src>>dst>>wt;
        graph[i].source=src;
        graph[i].dest=dst;
        graph[i].weight=wt;
    }   
    sort(graph,graph+edges,compare);
    int parent[vertexs];
    int rank[vertexs];
    for(int i=0;i<vertexs;i++){
        parent[i]=i;
        rank[i]=0;
    }
    int cost = 0;
	vector<pair<int,int>> mst; 
	for(auto it : graph) {
	    if(findparent(it.source, parent) != findparent(it.dest, parent)) {
	        cost += it.weight; 
	        mst.push_back({it.source, it.dest}); 
	        unionn(it.source, it.dest, parent, rank); 
	    }
	}
	cout << "minumum cost for mst - " << cost << endl;
	for(auto it : mst) 
        cout << it.first << " - " << it.second << endl; 
}


// kruskal using min heap instead of sorting - bcoz may be we can get answer by fewer edges (break con -> edges == v-1)
// so do not need to sort all just push all and pop out one by one and break wherever we get answer
// and for createing min heap also we need - ElogE but but if we create by vector then it only takes o(E) so we will do in this way
// T.C will be same ELogE but performance will get improve in best cases as we can get break condition in fewer edges
class Solution {
  public:
    int findparent(int node,int parent[]) {
        if(node == parent[node]) return node;
        return parent[node] = findparent(parent[node],parent);
    }
    void unionn(int u, int v, int parent[], int rank[]) {
        u = findparent(u, parent);
        v = findparent(v, parent);
        if(rank[u] < rank[v]) {
        	parent[u] = v;
        }
        else if(rank[v] < rank[u]) {
        	parent[v] = u; 
        }
        else {
        	parent[v] = u;
        	rank[u]++; 
        }
    }
    int spanningTree(int vertexs, vector<vector<int>> adj[]) {
        vector<pair<int,pair<int,int>>> graph;
         for (int i = 0; i < vertexs; i++) {
            for (int j = 0; j < adj[i].size(); j++) {
                int dst = adj[i][j][0];
                int wt  = adj[i][j][1];
                graph.push_back({wt, {i, dst}});
            }
        }
        int parent[vertexs];
        int rank[vertexs];
        for(int i=0;i<vertexs;i++){
            parent[i]=i;
            rank[i]=0; 
        }
        vector<pair<int,int>> mst; 
        int cost = 0;
    	int edgesCount = 0;
        // create heap by vector to reduce TC, instead of creating by pushing one element each time 
        priority_queue<pair<int, pair<int, int>>,vector<pair<int, pair<int, int>>>,
            greater<pair<int, pair<int, int>>>> pq(graph.begin(), graph.end());        
        while(!pq.empty()) {
            int wt = pq.top().first;
            int u = pq.top().second.first;
            int v = pq.top().second.second;
            pq.pop();
            if(findparent(u,parent) != findparent(v,parent)) {
                cost += wt;
                edgesCount++;
                unionn(u,v,parent,rank);
                mst.push_back({u, v}); 
            }
            if(edgesCount == vertexs-1) break;
        }
        return cost;
    }
};


// prims algo find a minimum spanning tree (n nodes , n-1 edges no cycle)
// O(E log V) with Min Heap (priority queue) - best when Graphs stored as adjacency lists
#include<bits/stdc++.h>
using namespace std;
#define INF 1e5
int main()
{
    int vertexs,edges;
    cin>>vertexs>>edges;
    map<int,vector<pair<int,int>>> graph;
    for(int i=1;i<=edges;i++){
        int source,dest,weight;
        cin>>source>>dest>>weight;
        graph[source].push_back({dest,weight});
        graph[dest].push_back({source,dest});
    }
    int src=0;
    vector<int> dist(vertexs,INF);
    vector<int> parent(vertexs,-1);
    vector<bool> visited(vertexs,false);
    dist[src]=0;
    priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>> > st; 
    st.push({0,src});               
    while(!st.empty()){
        auto p = st.top();
        st.pop();
        int u = p.second;
        if(visited[u]==true)  continue;
        visited[u]=true;
        for(auto nbr:graph[u]){
            int d = nbr.first;
            int wt = nbr.second;
            if(!visited[d] && wt < dist[d]){
                dist[d] = wt;
                parent[d]=u;
                st.push({dist[d],d});
            }
        }
    }
    for(int i=1;i<vertexs;i++)
        cout<<parent[i]<<" "<<i<<" "<<dist[i]<<endl;
}



// Leetcode 133. clone the graph
// Given a reference of a node in a connected undirected graph. Return a deep copy (clone) of the graph.
// Each node in the graph contains a value (int) and a list (List[Node]) of its neighbors.
// Input: adjList = [[2,4],[1,3],[2,4],[1,3]] , Output: [[2,4],[1,3],[2,4],[1,3]]
class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node==NULL) return node;
        queue<Node*> q;
        map<Node*,Node*> mp;
        Node *copy = new Node(node->val,{});
        mp[node]=copy;
        q.push(node);
        
        while(!q.empty()){
            Node *curr = q.front();
            q.pop();

            for(Node* itr : curr->neighbors){
                    if(mp.find(itr)==mp.end()){
                        mp[itr] = new Node(itr->val,{});
                        q.push(itr);
                    }               
                mp[curr]->neighbors.push_back(mp[itr]);
            }
        }
        return copy;
    }
};



// You are given a directed graph of ‘N’ nodes and ‘M’ edges. Also, you have two nodes ‘A’ and ‘B’. Your task is to make at least one valid path from ‘A’ to ‘B’ by doing the below operations a minimum number of times.
// Choose two nodes ‘X’ and ‘Y’, such that there exists an edge from ‘X’ to ‘Y’. // Delete edge ‘X’ to ‘Y’. // Add edge ‘Y’ to ‘X’.

// make graph with given edges weight 0 and add a reverse edge with weight 1
// now find min dis from start to end 
int reverseEdges(int n, int start, int end, vector<vector<int>> &edges) {
	map<int,vector<pair<int,int> >> graph;
    for(int i=0;i<edges.size();i++){
        graph[edges[i][0]].push_back({edges[i][1],0});
        graph[edges[i][1]].push_back({edges[i][0],1});
    }
    vector<bool> vis(n+1,false);
    vector<int> dis(n,INT_MAX);
    queue<int> q;
    q.push(start);
    dis[start] = 0;
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        for(auto nbr : graph[curr]){
            int v = nbr.first;
            int wt = nbr.second;
            int d = dis[curr];
            if(d + wt < dis[v]){
                dis[v] = d + wt;
                q.push(v);
            }
        }
    }
   return dis[end];
}


// course shedule problem
// There are a total of numCourses courses you have to take, labeled from 0 to numCourses - 1. You are given an array prerequisites where prerequisites[i] = [ai, bi] indicates that you must take course bi first if you want to take course ai.
// For example, the pair [0, 1], indicates that to take course 0 you have to first take course 1. Return true if you can finish all courses. Otherwise, return false.
class Solution {
public:    
    bool canFinish(int V, vector<vector<int>>& prerequisites) {
         vector<int> adj[V];
        for(auto v : prerequisites)
            adj[v[1]].push_back(v[0]);
        vector<int> inDegree(V);
        for(int u=0; u < V; ++u)
            for(auto v : adj[u])
                inDegree[v]++;  // count inDegree of every of node
        queue<int>q;
        for(int i=0; i<V; ++i)
            if(inDegree[i] == 0)   // push all nodes which has 0 inDegree.. 
                q.push(i);	       // zero indegree means it has no dependencies 
        int ctr = 0;
        while(!q.empty())
        {
            int u = q.front();
            q.pop();
            for(auto &v : adj[u])
            {
              inDegree[v]--;// decrement inDegree of every node one by one or we can say decrease dependencies of 
                if(inDegree[v] == 0)  // node by one... And push it into queue if it has no dependencies
                    q.push(v);
            }
            ctr++;
        }

        if(ctr != V)      // if counter is not equal to total number of Vertices, means it detect cycle in graph
            return false;  // hence, return false, Otherwise, True;
        else
            return true; 
    }
};


// 684. Redundant Connection
// In this problem, a tree is an undirected graph that is connected and has no cycles.
// You are given a graph that started as a tree with n nodes labeled from 1 to n, with one additional edge added. The added edge has two different vertices chosen from 1 to n, and was not an edge that already existed. The graph is represented as an array edges of length n where edges[i] = [ai, bi] indicates that there is an edge between nodes ai and bi in the graph.
// Return an edge that can be removed so that the resulting graph is a tree of n nodes. If there are multiple answers, return the answer that occurs last in the input.
class Solution {
public:
     bool Is_Cycle(int node,int parent,map<int,vector<int>> &graph,vector<bool> &visited) {
        visited[node] = true;
        for (int &nbr : graph[node]) {
            if (!visited[nbr]) {
                if(Is_Cycle(nbr,node,graph,visited))
                    return true;
            }
            else if (nbr != parent) {
                return true;
            }
        }
        visited[node]=false;
        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
       int n = edges.size() + 1;
        map<int,vector<int>> graph;
        vector<bool> visited(n, false);
        for (int i=0;i<edges.size();i++) {
            graph[edges[i][0]].push_back(edges[i][1]);
            graph[edges[i][1]].push_back(edges[i][0]);
            if (Is_Cycle(edges[i][0], -1, graph, visited)) {
                vector<int> ans;
                ans.push_back(edges[i][0]);
                ans.push_back(edges[i][1]);
                return ans;
            }
        }
        return { };
    }
};


// cheapest flights within k stops
//dfs
void dfs(int s, int d, int k, int cost, vector<int>& visited, int& ans, unordered_map<int, vector<pair<int,int>>>& g ) {
    if (s == d) { ans = min(ans,cost); return; }
    if (k == 0) return; 
    visited[s]=1;
    for (auto& x : g[s]) {
        if (visited[x.first]==0){
            if (cost + x.second > ans) continue; // IMPORTANT!!! prunning 
            dfs(x.first, d, k - 1, cost + x.second, visited, ans, g); 
        }
    }
    visited[s] = 0;
}
int findCheapestPrice(int n, vector<vector<int>>& flights, int s, int d, int K) {
    unordered_map<int, vector<pair<int,int>>> g;
    for (const auto& e : flights)
        g[e[0]].emplace_back(e[1], e[2]);        
    int ans = INT_MAX;
    vector<int> visited(n,0);
    dfs(s, d, K + 1, 0, visited, ans, g);
    return ans == INT_MAX ? - 1 : ans;
}

//bfs
int findCheapestPrice(int n, vector<vector<int>>& flights, int s, int d, int K) {
    unordered_map<int, vector<pair<int,int>>> g;
    for (const auto& e : flights)
        g[e[0]].emplace_back(e[1], e[2]);        
    int ans = INT_MAX;
    queue<pair<int,int>> q;
    q.push({s,0}); 
    int steps =0; 
    while(!q.empty()){
        int n = q.size();
        for(int i=0; i<n; ++i){
            auto curr=q.front();
            q.pop();
            if(curr.first == d) ans = min(ans, curr.second);   
            for(auto x:  g[curr.first]){             
                if( curr.second + x.second > ans) continue;
                q.push({x.first,curr.second + x.second });
            }  
        }
        if(steps++ > K) break;
    }
    return ans == INT_MAX ? - 1 : ans;
} 


// leetcode 127. word ledder 
class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        map<string,bool> mp;
        bool ispresent = false;
        for(auto i:wordList) {
            if(i==endWord) ispresent=true;
            mp[i]=false;
        }
        if(ispresent==false) return 0;
        int ans=0;
        queue<string> q;
        q.push(beginWord);
        while(!q.empty()) {
            ans++;
            int sz = q.size();
            while(sz--) {
                string str = q.front();
                q.pop();
                mp[str]=true;
                for(int i=0;i<str.length();i++) {
                    string temp = str;
                    for(char j='a';j<='z';j++){
                        temp[i]=j;
                        if(temp==str) continue;
                        if(temp==endWord)
                            return ans+1;
                        if(mp.find(temp)!=mp.end() && mp[temp]==false) {
                            q.push(temp);
                            mp[temp]=true;
                        }
                    }
                }
            }
        }
        return 0;
    }
};



// travlling salsmen problem (working fine - TLE) - O(N!)
// Given a matrix cost of size n where cost[i][j] denotes the cost of moving from city i to city j. Your task is to complete a tour from the city 0 (0 based index) to all other cities such that you visit each city exactly once and then at the end come back to city 0 in min cost.
// Input: cost = {{0,1000,5000},{5000,0,1000},{1000,5000,0}} Output: 3000
// Explanation: We can visit 0->1->2->0 and cost = 1000+1000+1000 = 3000
class Solution {
public:
    int solve(vector<vector<int>>&cost, int i, int no_of_cities, int total_cities, vector<bool>& visited){
        // here return cost[i][0] bcoz in the end we have to go to city 0 from wherever we are (and we are at ith city) so from ith city to 0th city's cost = cost[i][0] 
        if(no_of_cities==total_cities)   return cost[i][0];
        int ans=INT_MAX;
        visited[i] = true;
        for(int j=0;j<total_cities;j++) {
            if(!visited[j]) {
               visited[j] = true;
               ans = min(ans, cost[i][j] + solve(cost, j, no_of_cities+1, total_cities, visited));
               visited[j] = false;
            }
        }
       visited[i] = false;
       return ans;
    }
    int total_cost(vector<vector<int>>cost){
        int i = 0;
        int no_of_cities = 1;
        int total_cities = cost.size();
        vector<bool> visited(total_cities, false);
        return solve(cost, i, no_of_cities, total_cities, visited);
    }
};

// optimized using dp - O(N * 2^N)
// mask: a binary representation of cities visited.
// e.g., mask = 001101 means cities 0, 2, and 3 are visited.
class Solution {
public:
    int tsp(int i, int mask, vector<vector<int>>& cost, vector<vector<int>>& dp, int n) {
        // Base case: all cities visited
        if (mask == (1 << n) - 1) {
            return cost[i][0]; // return to start
        }
        if (dp[i][mask] != -1) return dp[i][mask];
        int ans = INT_MAX;
        for (int j = 0; j < n; ++j) {
            if ((mask & (1 << j)) == 0) { // if city j not visited
                int newAns = cost[i][j] + tsp(j, mask | (1 << j), cost, dp, n);
                ans = min(ans, newAns);
            }
        }
        return dp[i][mask] = ans;
    }
    int total_cost(vector<vector<int>> cost) {
        int n = cost.size();
        vector<vector<int>> dp(n, vector<int>(1 << n, -1));
        return tsp(0, 1, cost, dp, n); // start at city 0 with mask 1 (only city 0 visited)
    }
};

// 1466. Reorder Routes to Make All Paths Lead to the City Zero
// There are n cities numbered from 0 to n - 1 and n - 1 roads such that there is only one way to travel between two different cities (this network form a tree). Last year, The ministry of transport decided to orient the roads in one direction because they are too narrow.
// Roads are represented by connections where connections[i] = [ai, bi] represents a road from city ai to city bi.
// This year, there will be a big event in the capital (city 0), and many people want to travel to this city. Your task consists of reorienting some roads such that each city can visit the city 0. Return the minimum number of edges changed. It's guaranteed that each city can reach city 0 after reorder.
class Solution {
public:
    
    int minReorder(int n, vector<vector<int>>& connections) {
        set<pair<int,int>> storage;
        vector<vector<int>> graph(n+1);
        for(int i=0;i<connections.size();i++){
            graph[connections[i][0]].push_back(connections[i][1]);
            graph[connections[i][1]].push_back(connections[i][0]);
            storage.insert({connections[i][0],connections[i][1]});
        }
        
        int count=0;
        vector<bool> visited(n+1,false);
        queue<int> q;
        q.push(0);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            visited[node]=true;
            for(auto nbr : graph[node]){
                if(!visited[nbr]){
                    // we check is there any node from child to parent then we need to flip it 
                    if(storage.count({node,nbr})!=0) count++;   
                    q.push(nbr);   
                }
            }
        }
        return count;
    }
};



// Oliver and Bob are best friends. They have spent their entire childhood in the beautiful city of Byteland. The people of Byteland live happily along with the King. The city has a unique architecture with total N houses. The King's Mansion is a very big and beautiful bungalow having address = 1. Rest of the houses in Byteland have some unique address, (say A), are connected by roads and there is always a unique path between any two houses in the city. Note that the King's Mansion is also included in these houses.
// Oliver and Bob have decided to play Hide and Seek taking the entire city as their arena. In the given scenario of the game, it's Oliver's turn to hide and Bob is supposed to find him.
// Oliver can hide in any of the houses in the city including the King's Mansion. As Bob is a very lazy person, for finding Oliver, he either goes towards the King's Mansion (he stops when he reaches there), or he moves away from the Mansion in any possible path till the last house on that path.
// Oliver runs and hides in some house (say X) and Bob is starting the game from his house (say Y). If Bob reaches house X, then he surely finds Oliver.
// Given Q queries, you need to tell Bob if it is possible for him to find Oliver or not.
// The queries can be of the following two types:
// 0 X Y : Bob moves towards the King's Mansion.
// 1 X Y : Bob moves away from the King's Mansion
// INPUT : The first line of the input contains a single integer N, total number of houses in the city. Next N-1 lines contain two space separated integers A and B denoting a road between the houses at address A and B. Next line contains a single integer Q denoting the number of queries. Following Q lines contain three space separated integers representing each query as explained above.
// OUTPUT : Print "YES" or "NO" for each query depending on the answer to that query.
// CONSTRAINTS :
// 1 ≤ N ≤ 10^5
// 1 ≤ A,B ≤ N
// 1 ≤ Q ≤ 5*10^5
// 1 ≤ X,Y ≤ N


#include <bits/stdc++.h>
using namespace std;
vector<int> startTime;
vector<int> endTime;
int timer = 0;
void DFS(vector<int> graph[], int start, vector<bool> &vis)
{
    vis[start] = true;
    startTime[start] = timer++;
    for (auto node : graph[start])
    {
        if (!vis[node])
            DFS(graph, node, vis);
    }
    endTime[start] = timer++;
}

bool check(int x, int y)         // check is x present in subtree of y or not (according to these paramaters)
{
    if (startTime[x] > startTime[y] && endTime[x] < endTime[y])
        return true;
    return false;
}

int main()
{
    int N;
    cin >> N;
    vector<int> graph[N + 1];
    startTime.resize(N + 1);
    endTime.resize(N + 1);
    for (int i = 1; i <= N - 1; i++)
    {
        int a, b;
        scanf("%d %d", &a, &b);
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    vector<bool> vis(N + 1);
    DFS(graph, 1, vis);
    int Queries;
    cin >> Queries;
    while (Queries--)
    {
        int type, x, y;
        scanf("%d %d %d", &type, &x, &y);
        if (!check(x, y) && !check(y, x))
        {
            printf("NO\n");
            continue;
        }
        if (type == 0)                        //towards root 
        {
            if (check(y, x))                //check is y present in subtree of x or not
                printf("YES\n");
            else
                printf("NO\n");
        } 
        else if(type == 1)                               //away from root
        {
            if (check(x, y))               // check is x present in subtree of y or not
                printf("YES\n");
            else
                printf("NO\n");
        }
    }
    return 0;
}



// minimize cashflow
// You are given a list of ‘transactions’ between ‘n’ number of friends. who have to give each other money. The list consists of data of receiver, sender, and transaction.
// Your task is to minimize the cash flow and the total number of transactions should also be minimum.
// O(N^2) , O(N^2)

int minimum(int arr[], int n) {
    int idx = 0;
    int m = 1000000002;
    for(int i = 0; i < n; i++) {
        if(arr[i] < m) {
            m = arr[i];
            idx = i;
        }
    }
    return idx;
}
int maximum(int arr[], int n) {
    int idx = 0;
    int m = -1000000002;
    for(int i = 0; i < n; i++) {
        if(arr[i] > m) {
            m = arr[i];
            idx = i;
        }
    }
    return idx;
}
vector<vector<int>> minCashFlow(vector<vector<int>> &transaction, int n) {
    // Net amount of Every friend
    int netAmount[n] = {0};
    // Fill the amount vector
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            netAmount[i] += (transaction[j][i] - transaction[i][j]);
        }
    }
    // To store total '0' in 'netAmount' vector
    int numberOfZero = 0;
    for(int i = 0; i < n; i++) {
        if(netAmount[i] == 0) {
            numberOfZero += 1;
        }
    }
    // 2-D vector to store answer
    vector<vector<int>> answer(n, vector<int>(n, 0));
    // Iterate the step until all the element of vector is not '0'
    while(numberOfZero != n) {
        int minAmountIdx = minimum(netAmount, n);
        int maxAmountIdx = maximum(netAmount, n);
        // Reciever has more amount than sender
        if(netAmount[maxAmountIdx] > abs(netAmount[minAmountIdx])) {
            answer[minAmountIdx][maxAmountIdx] = abs(netAmount[minAmountIdx]);
            netAmount[maxAmountIdx] = netAmount[maxAmountIdx] - abs(netAmount[minAmountIdx]);
            netAmount[minAmountIdx] = 0;
        }
        // Reciever has less amount than sender
        else if(netAmount[maxAmountIdx] < abs(netAmount[minAmountIdx])) {
            answer[minAmountIdx][maxAmountIdx] = netAmount[maxAmountIdx];
            netAmount[minAmountIdx] = netAmount[minAmountIdx] + netAmount[maxAmountIdx];
            netAmount[maxAmountIdx] = 0;
        }
        // Reciever has equal amount compare to sender
        else {
            answer[minAmountIdx][maxAmountIdx] = abs(netAmount[minAmountIdx]);
            netAmount[maxAmountIdx] = 0;
            netAmount[minAmountIdx] = 0;
            numberOfZero += 1;
        }
        numberOfZero += 1;
    }
    return answer;
}



// 909. Snakes and Ladders
// You are given an n x n integer matrix board where the cells are labeled from 1 to n2 in a Boustrophedon style starting from the bottom left of the board (i.e. board[n - 1][0]) and alternating direction each row.
// You start on square 1 of the board. In each move, starting from square curr, do the following:
// Choose a destination square next with a label in the range [curr + 1, min(curr + 6, n2)].
// This choice simulates the result of a standard 6-sided die roll: i.e., there are always at most 6 destinations, regardless of the size of the board.
// If next has a snake or ladder, you must move to the destination of that snake or ladder. Otherwise, you move to next.
// The game ends when you reach the square n2.
// A board square on row r and column c has a snake or ladder if board[r][c] != -1. The destination of that snake or ladder is board[r][c]. Squares 1 and n2 do not have a snake or ladder.
// Note that you only take a snake or ladder at most once per move. If the destination to a snake or ladder is the start of another snake or ladder, you do not follow the subsequent snake or ladder.
// For example, suppose the board is [[-1,4],[-1,3]], and on the first move, your destination square is 2. You follow the ladder to square 3, but do not follow the subsequent ladder to 4.
// Return the least number of moves required to reach the square n2. If it is not possible to reach the square, return -1.

class Solution {
public:
    pair<int, int> coordinates(int x, int n) // find the coordinates given integer
    {
        int r = n - (x-1)/n -1;
        int c = (x-1)%n;
        if(r%2==n%2)
            return {r,n-c-1};
        return {r, c};
    }
    int snakesAndLadders(vector<vector<int>>& board) {
        int steps = 0;
        queue<int> q;
        q.push(1);
        int n = board.size();
        vector<vector<bool>> visited(n, vector<bool>(n)); // so that we are not trapped in a loop
        visited[board.size()-1][0]=true;
        while(q.size()!=0) // work until the queue is empty
        {
            int z = q.size();
            for(int i=0; i<z; i++) // for each step use all the elements in the queue
            {
                int x = q.front();
                if(x == n*n) return steps;
                q.pop();
                for(int j=1; j<=6; j++) // all possible moves
                {
                    if(j+x > n*n) break;
                    pair<int, int> p = coordinates(x+j, n);
                    if(visited[p.first][p.second]) continue;
                    visited[p.first][p.second] = true;
                    if(board[p.first][p.second]!=-1) // if snake or ladder
                        q.push(board[p.first][p.second]);
                    else
                        q.push(j+x);
                }
            }
            steps++;
        }
        return -1;
    }
};

