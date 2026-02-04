// question
// Leetcode 207. Course Schedule


class Solution {
public:
bool canFinish(int V, vector<vector>& prerequisites) {

    vector<int> adj[V];
    
    for(auto v : prerequisites)
        adj[v[1]].push_back(v[0]);
    
    vector<int> inDegree(V);

    for(int u=0; u < V; ++u)
    {
    	for(auto v : adj[u])
    	{
    		inDegree[v]++;  // count inDegree of every of node
    	}
    }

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
			inDegree[v]--;        // decrement inDegree of every node one by one or we can say decrease dependencies of  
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

// TIME COMPLEXITY : O( V + E ) // V-> no of vertices & E -> no of edges