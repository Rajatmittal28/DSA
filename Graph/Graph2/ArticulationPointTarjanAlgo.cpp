// love babbar video lecture
// articulation point is a node if we remove that node then number of components in graph will increase 
// find how many such type of nodes are present in graph 
#include<bits/stdc++.h>
using namespace std;
void dfs(int node,vector<int> &discTime,vector<int> &lowTime,int parent,vector<bool> &articulationPoints,map<int,vector<int>> &graph, vector<bool> &vis,int &time) {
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






//articulation point is a node if we remove that node then number of components in graph will increase 
// find how many nodes are present in graph 


#include<bits/stdc++.h>
using namespace std;

void dfs(int node,vector<int> &disc,vector<int> &low,int parent,vector<bool> &articulationPoints,map<int,vector<int>> &graph, vector<bool> &vis,int &time) {
	vis[node] = true;
    disc[node] = low[node] = time;
	time++;
    int childern = 0;

    for(int nbr: graph[node]) {
		if(disc[nbr]==-1){
        	//If nbr is not visited 
            childern++;
			dfs(nbr,disc,low,node,articulationPoints,graph,vis,time);
			low[node] = min(low[node],low[nbr]);

            // case->1 : node is root
            if(parent==-1 && childern>1)
                articulationPoints[node] = true;

            // case->2 : atleast 1 component will get separated
            if(parent!=-1 && low[nbr]>=disc[node])
                articulationPoints[node] = true;
		}
		//ignore child to parent node back edge case 
		else	
			low[node] = min(low[node],disc[nbr]);
	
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
    vector<int> disc(vertexs,-1),low(vertexs,-1);
    vector<bool> vis(vertexs,false);
    int time = 0;
    int parent = -1;
    vector<bool> articulationPoints(vertexs,false);

    for(int i=0;i<vertexs;i++){
        if(disc[i] == -1){
            dfs(i,disc,low,parent,articulationPoints,graph,vis,time);
        }
    }
    cout << "articulation points  are : ";
    for(int i=0;i<vertexs;i++){
        if(articulationPoints[i] == true)
            cout << i << " "; 
    }

}




