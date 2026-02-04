//given array of strings = {baa,abcd,abca,cab,cad} this a sorted order of strings in a alien's language , k = number of alphabets (here 4)
// find correct order of alphabates in that alien's language

#include<bits/stdc++.h>
using namespace std;


void topoLogicalSort(vector<int> graph[],vector<int> &indegree,int vertexs){
    queue<int> q;

    for(int i=0;i<vertexs;i++){
        if(indegree[i]==0){
            q.push(i);
        }
    }
    vector<int> ans;
    while(!q.empty()){
        int val = q.front();
        q.pop();
        ans.push_back(val);

        for(auto node : graph[val]){
            indegree[node]--;
            if(indegree[node]==0){
                q.push(node);
            }
        }
    }

    cout<<"Correct order of alphabets : ";
    for(auto itr : ans)
        cout<<char(itr+97)<<" ";

}

int main()
{
    vector<string> dict = {"baa","abcd","abca","cab","cad"};
    int k = 4;
    vector<int> indegree(k,0);
    vector<int> graph[k];
    for(int i=0;i<dict.size()-1;i++){
        string first = dict[i];
        string second = dict[i+1];
        int mn = min(first.size(),second.size());
        for(int j=0;j<mn;j++){
            if(first[j]!=second[j]){
                graph[first[j]-'a'].push_back(second[j]-'a');
                indegree[second[j]-'a']++;
                break;
            }
        }
    }
    //now just do topological sort in graph we will get right order of alphabets
    topoLogicalSort(graph,indegree,k);

}