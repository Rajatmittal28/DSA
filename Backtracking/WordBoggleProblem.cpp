#include<bits/stdc++.h>
using namespace std;

bool wordboggle(int ind,vector<vector<char>> &board,int n,int m,string word,int row,int col,vector<vector<bool>> &vis)
{
    if(ind==word.length())
        return true;
    if(row<0 || row>=n || col<0 || col>=m || word[ind]!=board[row][col] || vis[row][col])
        return false;

    vis[row][col] = true;
    // we can traverse in all 8 direction so these loops are for 8 different calls
    for(int i=-1;i<=1;i++){
        for(int j=-1;j<=1;j++){
            if(i==0 && j==0)
                continue;
            if(wordboggle(ind+1,board,n,m,word,row+i,col+j,vis))
                return true;
        }
    }
    vis[row][col]=false;
    return false;

}

bool searchWord(vector<vector<char>> &board,int n,int m,string word)
{
    vector<vector<bool>> vis(n,vector<bool>(m,false));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(word[0]==board[i][j]){
                if(wordboggle(0,board,n,m,word,i,j,vis))
                    return true;
            }
        }
    }
    return false;
}

int main()
{
    vector<vector<char>> board = {{'b','c','c'},{'c','h','e'},{'e','o','t'},{'s','s','t'}};
    vector<string> dict = {"this","chess"};

    vector<string> ans;
    int n = board.size();
    int m = board[0].size();

    for(int i=0;i<dict.size();i++){
        if(searchWord(board,n,m,dict[i]))
            ans.push_back(dict[i]);
    }

    cout<<"Present words in board:- ";
    for(auto itr : ans)
        cout<<itr<<"  ";
}