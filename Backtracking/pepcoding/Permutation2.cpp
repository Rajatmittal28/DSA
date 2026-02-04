//permutation by combination 

//permutation 2 (boxes on level) (like combination 1) (but here every box have choices like not take , take ist item,take second item (bcoz items are not identical) (in combination only 2 coices take or not bcoz items are identical))
// so we are doing this like combination 1 (so code is same we just need to check which item we are taking so one more extra perameter for items array and same code) 

//ind represent box number (box is on level so in every call ind increase by 1)
#include<bits/stdc++.h>
using namespace std;

void solve(int box,int item,vector<int> items,int ind,int curritem,vector<int> ans)
{
    if(ind==box){
        if(curritem == item){  // if you want all permutation then just comment this if condition
            for(auto itr : ans)
                cout<<itr<<" ";
            cout<<endl;  
        }
        return;
    }

    solve(box,item,items,ind+1,curritem,ans); //not include any item so just level increase (means ind) (ind reprsent box)(and here box is on level)

    for(int i=0;i<item;i++){ // to keep track which item we are includeing 
        if(items[i]==0){ // item should not be including in other permutation so first check
            items[i]=1;            // make it include
            ans[ind]=i+1;         // put it in ans (we loop from 0 (0 means item number 1 so put i+1 in ans))
            solve(box,item,items,ind+1,curritem+1,ans); 
            items[i]=0; // backtrack again uninclude it 
            ans[ind]=0; //backtrack make ans same as parent level
        }
    }
}

int main()
{
    int box,item;
    cin>>box>>item;
    vector<int> items(item,0);
    vector<int> ans(box,0);
    solve(box,item,items,0,0,ans);
}

