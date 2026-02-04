//rooten oranges
#include<bits/stdc++.h>
using namespace std;

void printgrid(vector<vector<int>> &grid,int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}

void push_neighbour(pair<int,int> p,vector<vector<int>> &grid,queue<pair<int,int>> &q,int n,int m){
    int X = p.first;
    int Y = p.second;
    int x[] = {-1,1,0,0};      // left right up down positions
    int y[] = {0,0,-1,1};
    for(int i=0;i<4;i++){
        if(X+x[i]<0 || X+x[i]>=n || Y+y[i]<0 || Y+y[i]>=m || grid[X+x[i]][Y+y[i]]!=1)
            continue;
        q.push({X+x[i],Y+y[i]});
        grid[X+x[i]][Y+y[i]] = 2;
    }
}

int RottenOranges(vector<vector<int>> &grid,int n,int m){
    int time=0,total=0,rotten=0;
    queue<pair<int,int>> q;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]!=0) total++;
            if(grid[i][j]==2){
                q.push({i,j});
            }
        }
    }
    if(total==0)
        return 0;
    while (!q.empty()){ // loop in queue
        int count = q.size();
        rotten+=count; //number of rotten oranges means how many elemnts in queue bcoz we push into queue only when that element is a rotten orange
        if(rotten==total)//if all fresh oranges becomes rotten
            return time;
        time++;
        for(int i=1;i<=count;i++){       // if there are more then one elements in starting(number of given rotten oranges > 2) or later in queue so we increase time only by 1 unit for traverse all nbrs of all elements that's why second loop used but if there is only one loop so only one element's nbr can be teraversed in 1 unit so this will be wrong
            pair<int,int> p = q.front();
            q.pop();
            push_neighbour(p,grid,q,n,m);
        }
    }
    return -1;
}


int main(){
    vector<vector<int>> grid={{0,0,0,1},{2,1,1,1},{2,0,2,0},{1,1,0,2}};
    int n=grid.size();
    int m=grid[0].size();

    cout<<"grid before :-"<<endl;
    printgrid(grid,n,m);

    int ans = RottenOranges(grid,n,m);
    
    cout<<"\ngrid after :-"<<endl;
    printgrid(grid,n,m);

    cout<<"\ntime = "<<ans;
}
