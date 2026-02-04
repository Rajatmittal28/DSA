// love babbar video lecture
// bridge is a edge if we remove that edge then number of components in graph will increase 
// find how many bridges are present in graph 

#include<bits/stdc++.h>
using namespace std;
void dfs(int node,vector<int> &discTime,vector<int> &lowTime,int parent,vector<pair<int,int>> &bridge,map<int,vector<int>> &graph,vector<bool> &vis,int &time) {
	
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
        // so we may be reach on this currnode in less time (by nbr->node path) so we have to update curr node's lowTime by taking min of lowTime of currnode with discovery time of nbr node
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