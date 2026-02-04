class Solution
{
    public:
    
    bool hmPath(map<int,vector<int>> graph,vector<bool> &visited,int start,int count,int vertexs){
        visited[start]=true;
        if(count==vertexs)
            return true;
        for(auto j:graph[start]){
            if(!visited[j]) {
                if(hmPath(graph,visited,j,count+1,vertexs))
                    return true;
            }
        }
        visited[start]=false;
        return false;
    }
    
    bool check(int vertexs,int edges,vector<vector<int>> Edges)
    {
        map<int,vector<int>> graph;
        for(int i=0;i<edges;i++) {
            int source = Edges[i][0],dest=Edges[i][1];
            graph[source].push_back(dest);
            graph[dest].push_back(source);
        }  
        vector<bool> visited(vertexs+1,false);

        for(int i=1;i<=vertexs;i++) {
            if(!visited[i]) {
                if(hmPath(graph,visited,i,1,vertexs) == true) {
                    return true;
                }
            }
        }
        
        return false;
    }
};