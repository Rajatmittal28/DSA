// strongly connected component means in that component if we start traverse from any node then we can reach all other nodes

//find count of strongly connected componenets
//tarjan algo



#include<bits/stdc++.h>
using namespace std;

void dfs(int u,vector<int> &disc,vector<int> &low,stack<int> &st,vector<bool> &InStack,map<int,vector<int>> &graph) {
    static int time = 0;
	disc[u] = low[u] = time;
	time++;
	st.push(u);
	InStack[u] = true;

    for(int v: graph[u]) {
		if(disc[v]==-1){
        	//If v is not visited 
			dfs(v,disc,low,st,InStack,graph);
			low[u] = min(low[u],low[v]);
		}
		//Differentiate back-edge and cross-edge
		else if(InStack[v])	//Back-edge case
			low[u] = min(low[u],disc[v]);
	
    }
	if(low[u]==disc[u]){ 
    	//If u is head node of SCC
		cout<<"SCC : ";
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




