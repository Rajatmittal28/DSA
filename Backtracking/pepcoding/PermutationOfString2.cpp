//not working

#include<bits/stdc++.h>
using namespace std;

void solve(int box,int item,int curritem,vector<char> ans,map<char,int> lastocc,string str,vector<int> boxes)
{
    if(curritem == item){
        for(auto it : ans)
            cout<<it<<" ";
        cout<<endl;
        return;
    }

    char currchar = str[curritem];
    int loidx =  lastocc[currchar];

    for(int i=loidx+1;i<box;i++){
        if(boxes[i]==-1){
            boxes[i]=1;
            lastocc[currchar]=i;
            ans.push_back(currchar);
            solve(box,item,curritem+1,ans,lastocc,str,boxes);
            boxes[i]=-1;
            // lastocc[currchar]=-1;
            ans.pop_back();
        }
    }
}

int main()
{
    string str;
    cin>>str;

    int box=str.length();
    int item=str.length();
    int curritem=0;
    vector<char> ans;

    vector<int> boxes(box,-1);
    // string ans;
    map<char,int> lastocc;
    for(int i=0;i<str.length();i++)
        lastocc.insert({str[i],-1});
    
    solve(box,item,curritem,ans,lastocc,str,boxes);
}