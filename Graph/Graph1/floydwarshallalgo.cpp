#include <bits/stdc++.h>
#define vertexs 4
using namespace std;
int main()
{
    long long int graph[vertexs][vertexs]={ {0, 5, INT_MAX, 10},
                        {INT_MAX, 0, 3, INT_MAX},
                        {INT_MAX, INT_MAX, 0, 1},
                        {INT_MAX, INT_MAX, INT_MAX, 0}
                    };
 							   
	long long int dist[vertexs][vertexs];
    for(int i=0;i<vertexs;i++){
        for(int j=0;i<vertexs;j++){
            dist[i][j]=graph[i][j];
        }
    }
    
    for(int k=0;k<vertexs;k++){
        for(int i=0;i<vertexs;i++){
            for(int j=0;j<vertexs;j++){
                dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
            }
        }
    }
    cout<<"distances in matrix form \n";
    for(int i=0;i<vertexs;i++){
        for(int j=0;j<vertexs;j++){
            if(dist[i][j]==INT_MAX) cout<<"INT_MAX        ";
            else                    cout<<dist[i][j]<<"              ";
        }
        cout<<endl;
    }
}








// #include <bits/stdc++.h>
// #define INT_MAX INT_MAX
// using namespace std;
// int main()
// {
// 	int vertexs, edges;
// 	cin >> vertexs >> edges;
// 	vector<vector<pair<int,int>>> graph(vertexs);   // vector<pair<int,int>> graph[vertexs];
// 	for (int i = 1; i <= edges; i++) {
// 		int source, dest, wt;
// 		cin >> source >> dest >> wt;
// 		graph[source].push_back(make_pair(dest,wt));
// 		graph[dest].push_back(make_pair(source,wt)); 
// 	}
//     // int graph[vertexs][vertexs]={ {0, 5, INT_MAX, 10},
//     //                     {INT_MAX, 0, 3, INT_MAX},
//     //                     {INT_MAX, INT_MAX, 0, 1},
//     //                     {INT_MAX, INT_MAX, INT_MAX, 0}
//     //                 };
 							   
// 	vector<vector<int>> dist;
//     for(int i=0;i<vertexs;i++){
//         for(auto it = graph[i].begin();it!=graph[i].end();++it){
//             int d = it->first;
//             int w = it->second;
//             dist[i][d]=w;
//         }
//     }
//     for(int k=0;k<vertexs;k++){
//         for(int i=0;i<vertexs;i++){
//             for(int j=0;j<vertexs;j++){
//                 dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
//             }
//         }
//     }

//     cout<<"distances ";
//     for(int i=0;i<vertexs;i++){
//         for(int j=0;j<vertexs;j++){
//             cout<<dist[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// 	return 0;
// }
