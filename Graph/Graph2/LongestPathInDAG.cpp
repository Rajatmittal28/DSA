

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
        // which nodes are behind the source node in topo order on that nodes we can not reach from source node so first pop out them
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
                    // if already existance dis is less then updata with longest one
                    if(wt + d > dis[v]){
                        dis[v] = wt+d;
                    }
                }
            }
        }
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