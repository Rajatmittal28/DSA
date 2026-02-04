// combinations by permutation

// combination 2(items on level (like permuttioan 1)) (in permutation every item has 3 choices in the form of boxes)(but here item can only go in that box which is come after last fill box) ( like -1-- if we put item before 1 then it will look like this 11-- this is arrangement(repeation in combinations) so to avoid this we only put next item after first 1 so look like this -11-/-1-1)
// to implement this we need last filled box's index so just one extra parameter (from permutaion 1 code)
// and start loop from lastfillind+1 (in permutation loop starts from 0 bcoz item can go in any box)

// all combinations (fill i items in b ans)
// combinations (means items are identical so 1 2 0 0 is equal to 2 1 0 0) bcoz 2 is also equal to 1 (identical items) so it will look like this 1 1 0 0 and will not repeat bcoz both are same

#include<bits/stdc++.h>
using namespace std;

void solve(vector<int> &ans,int &item,int currentitem,int lastfillind,int box)
{
    if(currentitem>item){
        for(int j=0;j<ans.size();j++){
            if(ans[j])
                cout<<1<<" ";
            else 
                cout<<0<<" ";
        }
        cout<<endl;
        return;
    }
    for(int i=lastfillind+1;i<box;i++){          // here we start loop from last filled index (if loop start from 0 then it will print all permutations like permutaion-1 question check)   (if we start from lastfillindex then suppose in a case situation is _i__   means now next element only come after first i so no repeation occurs)
        if(ans[i]==0){          
            ans[i]=currentitem;
            solve(ans,item,currentitem+1,i,box);
            ans[i]=0;
        }
    }
}

int main()
{
    int box,item;
    cin>>box>>item;
    int lastfillind = -1;
    vector<int> ans(box,0);
    solve(ans,item,1,lastfillind,box);
}




