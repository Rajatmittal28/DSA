#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int vertArr[20][20]; //the adjacency matrix initially 0
int count = 0;
void displayMatrix(int v) {
   int i, j;
   for(i = 0; i < v; i++) {
      for(j = 0; j < v; j++) {
         cout << vertArr[i][j] << " ";
      }
      cout << endl;
   }
}
void add_edge(int u, int v) {       
   vertArr[u][v] = 1;
   vertArr[v][u] = 1;
}
main(int argc, char* argv[]) {
   int v = 6;    
   add_edge(0, 4);
   add_edge(0, 3);
   add_edge(1, 2);
   add_edge(1, 4);
   add_edge(1, 5);
   add_edge(2, 3);
   add_edge(2, 5);
   add_edge(5, 3);
   add_edge(5, 4);
   displayMatrix(v);
}






























// #include<iostream>
// #include<cstdlib>
// using namespace std;
// #define MAX 20
// class AdjacencyMatrix
// {
//     private:
//         int n;
//         int **adj;
//         bool *visited;
//     public:
//         AdjacencyMatrix(int n)
//         {
//             this->n = n;
//             visited = new bool [n];
//             adj = new int* [n];
//             for (int i = 0; i < n; i++)
//             {
//                 adj[i] = new int [n];
//                 for(int j = 0; j < n; j++)
//                 {
//                     adj[i][j] = 0;
//                 }
//             }
//         }
//         void add_edge(int origin, int destin)
//         {
//             if( origin > n || destin > n || origin < 0 || destin < 0)
//             {   
//                 cout<<"Invalid edge!\n";
//             }
//             else
//             {
//                 adj[origin - 1][destin - 1] = 1;
//             }
//         }
//         void display()
//         {
//             int i,j;
//             for(i = 0;i < n;i++)
//             {
//                 for(j = 0; j < n; j++)
//                     cout<<adj[i][j]<<" ";
//                 cout<<"\n";
//             }
//         }
// };
// int main()
// {
//     int nodes, max_edges, origin, destin;
//     cout<<"Enter number of nodes: ";
//     cin>>nodes;
//     AdjacencyMatrix am(nodes);
//    //  max_edges = nodes * (nodes - 1);
//     for (int i = 0; i < nodes; i++)
//     {
//         cout<<"Enter edge (-1 -1 to exit): ";
//         cin>>origin>>destin;
//         if((origin == -1) && (destin == -1))
//             break;
//         am.add_edge(origin, destin);
//     }
//     am.display();
//     return 0;
// }

