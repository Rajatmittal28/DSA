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