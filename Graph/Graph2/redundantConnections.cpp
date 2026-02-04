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