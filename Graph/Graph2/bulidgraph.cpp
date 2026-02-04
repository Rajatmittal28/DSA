#include <bits/stdc++.h>
using namespace std;
int main()
{
    int vertexs, edges;
    cin >> vertexs >> edges;
    map<int, vector<int>> graph;
    for (int i = 1; i <= edges; i++){
        int source, dest;
        cin >> source >> dest;
        graph[source].push_back(dest);
        graph[dest].push_back(source);
    }
    for (auto i : graph){
        cout << "Node " << i.first << " make edges with Nodes - ";
        for (auto j : i.second)
            cout << j << " ";
        cout << endl;
    }
}







// in map we can take any value we dont need to worry about (0/1 based indexing) 
// but for visited array (it follows 0 based indexing) node numbers should be like in 0 based indexing form like node numbers are 0,1,2,3 if there are 4 nodes  
// so always try to make graph by 0 based indexing node values
// till index 4 there are fix 0 after that garbage value(only 1,0 is present in garbage value)
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     vector<bool> arr(5,false);
//     for(int i=0;i<=100;i++)
//         cout<<arr[i]<<" ";
// }