// strongly connected component means in that component if we start traverse from any node then we can reach all other nodes

//find count of strongly connected componenets
//kosaraju algo

#include<bits/stdc++.h>
using namespace std;

// store topological sort in stack
void dfs1(map<int,vector<int>> &graph1,vector<bool> &visited1,stack<int> &st,int node){
    visited1[node] = true;
    for(auto nbr : graph1[node]){
        if(!visited1[nbr]){
            dfs1(graph1,visited1,st,nbr);
        }
    }
    st.push(node);
}

void dfs2(map<int,vector<int>> &graph2,vector<bool> &visited2,int node){
    cout<< node << " ";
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
        graph2[dest].push_back(source);
    }

    vector<bool> visited1(vertexs,false);
    vector<bool> visited2(vertexs,false);

    // store topological sort in stack
    stack<int> st;
    for(int i=0;i<vertexs;i++){    
        if(!visited1[i]){
            dfs1(graph1,visited1,st,i);
        }
    }

    int count=0;
    while(!st.empty()) {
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

