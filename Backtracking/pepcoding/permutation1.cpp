// method 1 of finding permutation (items on level , choice/options - box) (every item heve choices = number of ans {unfilled so check by if condiiton})

// Q. find all permutations (fill i items in b ans)(items are not identical bcoz permutation)
// ans. nPr 
// here you can check all permutaion code loop start from 0 (bcoz every item have choices = number of ans {unfilled so check by if condiiton})

#include<bits/stdc++.h>
using namespace std;
void solve(vector<int> &ans,int &item,int currentitem,int box)
{
    if(currentitem>item){
        for(int j=0;j<ans.size();j++){
            cout<<ans[j]<<" ";
        }
        cout<<endl;
        return;
    }
    for(int i=0;i<box;i++){          // each item have total choice = total ans so loop in ans = total boxes (ans size = number of boxes)( so loop start from 0)
        if(ans[i]==0){               // each item have unfilled box as a choice
            ans[i]=currentitem;
            solve(ans,item,currentitem+1,box);
            ans[i]=0;
        }
    }
}
int main()
{
    int box,item;
    cin>>box>>item;
    vector<int> ans(box,0);
    solve(ans,item,1,box);
}



