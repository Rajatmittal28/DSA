//method 1 of finding combinations (boxes on level,choice/option-item{box can include or not}) (so every box have two choices take item or not)

// Q how many combinations are possible in which we can put i items in b boxes (items are identical bcoz combination);
// ans nCr        all combinations = nc0+nc1+nc2+ ..... + ncn = 2^n 
// if items are not identical then we also need to arrange them so ans will be (nPr) (like 123,132,213,231,312,321)
// in all combinations only print those combinations in which number of items boxes have equal to real item number 


//method 1 by string
//ind represent box number (box is on level so in every call ind increase by 1)
// #include<bits/stdc++.h>
// using namespace std;
// void solve(int box,int item,int ind,string ans,int curritem)
// {
//     if(ind==box){
//         if(curritem == item)    // just comment this condition if you want to print all combinations (ans or not all 2^n combinations)
//             cout<<ans<<endl;
//         return;
//     }
//     solve(box,item,ind+1,ans+"_",curritem);
//     solve(box,item,ind+1,ans+"i",curritem+1);
// }

// int main()
// {
//     int box,item;
//     cin>>box>>item;
//     string ans;
//     solve(box,item,0,ans,0);
// }



// method 2 by vector like permutation solution
//ind represent number of box(in permutation we loop threw number of box here keep track of box by ind)
#include<bits/stdc++.h>
using namespace std;
void solve(int box,int item,int ind,vector<int> ans,int curritem)
{
    if(ind==box){
        if(curritem == item){          // just comment this condition if you want to print all combinations (ans or not all 2^n combinations)
            for(auto itr : ans)
                cout<<itr<<" ";
            cout<<endl;
        }
        return;
    }

   solve(box,item,ind+1,ans,curritem);  //not include

   ans[ind]=1; // if include then always 1 bcoz identical items
   solve(box,item,ind+1,ans,curritem+1); //include
   ans[ind]=0;  // backtracking
} 
int main()
{
    int box,item;
    cin>>box>>item;
    vector<int> ans(box,0);
    solve(box,item,0,ans,0);
}

