// You are given a directed graph of ‘N’ nodes and ‘M’ edges. Also, you have two nodes ‘A’ and ‘B’. Your task is to make at least one valid path from ‘A’ to ‘B’ by doing the below operations a minimum number of times.
// Choose two nodes ‘X’ and ‘Y’, such that there exists an edge from ‘X’ to ‘Y’. // Delete edge ‘X’ to ‘Y’. // Add edge ‘Y’ to ‘X’.



// make graph with given edges weight 0 and add a reverse edge with weight 1
// now find min dis from start to end 

int reverseEdges(int n, int start, int end, vector<vector<int>> &edges)
{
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