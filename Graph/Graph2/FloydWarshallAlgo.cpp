// this algo works for both directed and undirected temps(cyclic or not)(weighted)        O(v^3)
// In result this algo tell us shortest path distance of every node from all other nodes

// in this we just make every node as intermiddiate node in source to dest path finding process and check is dis becomes shorter if we consider this intermiddiate node or becomes longer
// if distance becomes shorter then we update that dis in our dis[] array
// we need to run this loop for every vertexs means vertexs times 



#include <bits/stdc++.h>
#define vertexs 4
using namespace std;
int main()
{
    long long int temp[vertexs][vertexs]={ {0, 5, INT_MAX, 10},
                        {INT_MAX, 0, 3, INT_MAX},
                        {INT_MAX, INT_MAX, 0, 1},
                        {INT_MAX, INT_MAX, INT_MAX, 0}
                    };
 							   
	long long int dist[vertexs][vertexs];
    
    for(int i=0;i<vertexs;i++){
        for(int j=0;i<vertexs;j++){
            dist[i][j]=temp[i][j];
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




//questions
// 1. Leetcode 1334. Find the City With the Smallest Number of Neighbors at a Threshold Distance

