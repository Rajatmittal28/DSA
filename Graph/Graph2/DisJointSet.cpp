// disjoint set means 2 sets's intersection value = null means nothing common in 2 sets then they are disjoint sets

// 5 operations are there for disjoint sets {find,find by renk,union,union by renk,path compress}

// find, find by rank, union, union by rank, path compression, 



#include <bits/stdc++.h>
using namespace std;

int parent[100000];
int renk[100000];


void setvalues(int n){
    for(int i=1;i<=n;i++){
        parent[i]=i;
        renk[i]=0;
    }
}

int findparent(int node){
    if(parent[node]==node)
        return node;
    return findparent(parent[node]);
}


//optimized way of finding parent bcoz in this way we are storing ultimate parent to that node ex:-(7->6->4->3) so 3 is ultimate parent of 7 so here we store this thing so if we need to find parent of 7 again in program then it can return now(7->3)
int findparentByPathCompress(int node){
    if(parent[node]==node)
        return node;
    return parent[node] = findparent(parent[node]);
}

void unionByrenk (int u,int v){
    int uparent = findparent(u);
    int vparent = findparent(v);
    if(renk[uparent] < renk[vparent])
        parent[uparent]=vparent;
    else if(renk[uparent] > renk[vparent])
        parent[vparent]=uparent;
    else{
        parent[vparent]=uparent;
        renk[uparent]++;
    }
}

int main()
{
    int n;
    cin>>n;
    setvalues(n);
    int m;
    while(m--){
        int u,v;
        cin>>u>>v;
        int pU = findparent(u);
        int pV = findparent(v);
        unionByrenk(u,v);
        //by this disjoint set method we can find that 2 given nodes are belong to same components (means connected ) or not
        if(pU==pV)
            cout<<"both nodes belong to same component"<<endl;
        else 
            cout<<"both nodes belong to differnet components"<<endl;
    }
}



// Leetcode questions for pratice this concept
// 1. satisfiability of equality equations  (Leetcode 990)
// 2. Most stones removed with same row or column (Leetcode 947)