// Water Connection Problem 
// There are n houses and p water pipes in Geek Colony. Every house has at most one pipe going into it and at most one pipe going out of it. Geek needs to install pairs of tanks and taps in the colony according to the following guidelines.  
// 1. Every house with one outgoing pipe but no incoming pipe gets a tank on its roof.
// 2. Every house with only one incoming and no outgoing pipe gets a tap.
// The Geek council has proposed a network of pipes where connections are denoted by three input values: ai, bi, di denoting the pipe of diameter di from house ai to house bi.
// Find a more efficient way for the construction of this network of pipes. Minimize the diameter of pipes wherever possible.
// Note: The generated output will have the following format. The first line will contain t, denoting the total number of pairs of tanks and taps installed. The next t lines contain three integers each: house number of tank, house number of tap, and the minimum diameter of pipe between them.


class Solution
{
    public:
    using ip = pair<int,int>;
    ip adj[21];
    int indegree[21];
    public:
    int dfs(int src,int &ans){
        if(!adj[src].first)
            return src;
        ans=min(ans,adj[src].second);
        return dfs(adj[src].first,ans);
    }
    
    vector<vector<int>> solve(int v,int e,vector<int> a,vector<int> b,vector<int> d)
    {
        for(int i=1;i<=v;i++)
            indegree[i]=0, adj[i]={0,-1};
            
        for(int i=0;i<e;i++)
            adj[a[i]] = {b[i],d[i]},indegree[b[i]]++;
        
        vector<vector<int> >sol;
        for(int i=1;i<=v;i++){
            if(!indegree[i]){
                int ans=INT_MAX,st=0,ep;
                st=i;
                ep=dfs(i,ans);
                if(st!=ep){
                    vector<int> a;
                    sol.push_back({st,ep,ans});
                }
            }
            
        }
        return sol;
    }
};