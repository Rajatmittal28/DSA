//find min steps taken by knight(chess game) to reach from source to dest

#include<bits/stdc++.h>
using namespace std;

class Solution 
{
    public:
    bool isValid(int x1,int y1,int N){
        if(x1<0 || x1>N || y1<0 || y1>N)
            return false;
        return true;
    }
    
	int minStepToReachTarget(vector<int> &KnightPos,vector<int> &TargetPos,int N)
	{
	    int row[] = { 2, 2, -2, -2, 1, 1, -1, -1 };
        int col[] = { -1, 1, 1, -1, 2, -2, 2, -2 };

        int srcX=KnightPos[0],srcY=KnightPos[1],desX=TargetPos[0],desY=TargetPos[1];
        bool visited[N][N]={false};
	    queue<pair<pair<int,int>,int>>q; 
	    q.push({{srcX,srcY},0});
	    
	    while(!q.empty()){
	        int currx=q.front().first.first;
	        int curry=q.front().first.second;
	        int steps=q.front().second;
	        q.pop();
	        
	        if(currx==desX && curry==desY)
	            return steps;
	       
	        if(!visited[currx-1][curry-1]){
	            visited[currx-1][curry-1]=true;
    
	            for(int i=0;i<8;i++){
	                int x1=currx+row[i];
	                int y1=curry+col[i];	                
	                if(isValid(x1,y1,N)){
	                    q.push({{x1,y1},steps+1});
	                }
	            }
	        }
	    }
	    return -1;
	}
};

int main()
{
    vector<int> KnightPos(2);
    vector<int> TargetPos(2);
    int N;
    cin >> N;
    cin >> KnightPos[0] >> KnightPos[1];
    cin >> TargetPos[0] >> TargetPos[1];
    Solution obj;
    int ans = obj.minStepToReachTarget(KnightPos, TargetPos, N);
    cout << ans <<"\n";
}  



















// //bfs
// #include<bits/stdc++.h>
// using namespace std;

// void push_neighbour(int x,int y,int t1,int t2,queue<pair<int,int>> &q,vector<bool> vis[],bool &flag,int N){
//     int cx[] = {-1,-1,1,1,2,2,-2,-2};
//     int cy[] = {2,-2,2,-2,1,-1,1,-1};
//     for(int i=0;i<8;i++){
//         if(x+cx[i]<0 || x+cx[i]>=N || y+cy[i]<0 || y+cy[i]>=N || vis[x+cx[i]][y+cy[i]])
//             continue;
//         if(x+cx[i]==t1 && y+cy[i]==t2){
//             flag=true;
//             return;
//         }
//         q.push({x+cx[i],y+cy[i]});
//         vis[x+cx[i]][y+cy[i]] = true;
//     }
// }

// int minStepsToReachTarget(int KnightPos[],int TargetPos[],int N){
//     //-1 just bcoz given indexing is 1 based we convert it in 0 based
//     int s1 = KnightPos[0]-1;    
//     int s2 = KnightPos[1]-1;
//     int t1 = TargetPos[0]-1;
//     int t2 = TargetPos[1]-1;

//     if(s1==t1 && s2==t2)
//         return 0;

//     int steps=0,count=0;
//     queue<pair<int,int>> q;
//     vector<bool> vis[N];
//     bool flag=false;

//     for(int i=0;i<N;i++){
//         vis[i].push_back(false);
//     }
    
//     q.push({s1,s2});
//     vis[s1][s2]=true;
//     count=q.size();

//     while(count>0){
//         steps++;
//         for(int i=0;i<count;i++){
//             pair<int,int> p = q.front();
//             q.pop();
//             push_neighbour(p.first,p.second,t1,t2,q,vis,flag,N);
//             if(flag)
//                 return steps;
//         }
//         count = q.size();
//     }
//     return -1;
// }


// int main(){
//     int KnightPos[]={4,5};
//     int TargetPos[]={1,1};
//     int N = 8; //size of chessboard
//     cout<<minStepsToReachTarget(KnightPos,TargetPos,N);
// }
