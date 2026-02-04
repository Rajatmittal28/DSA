// given a 2-d board(n*n) print all combinations in which we can place n queen in board

// combination 1 (box on level) (here box is 2d)(if col == n-1 then increase row and make col=0)(else col++)


#include<bits/stdc++.h>
using namespace std;


void solve(int box,int item,int row,int col,int curritem,string asf)
{
    if(row==box){
        if(curritem == item){
            cout<<asf<<endl;
        }   
        return;
    }

    int nrow = 0;
    int ncol = 0;
    string yasf = "";
    string nasf = "";
    if(col==box-1){
        nrow=row+1;
        ncol=0;
        yasf = asf+"q\n";
        nasf = asf+"-\n";
    }
    else{
        nrow=row;
        ncol=col+1;
        yasf = asf + "q";
        nasf = asf +"-";
    }

    solve(box,item,nrow,ncol,curritem+1,yasf);
    solve(box,item,nrow,ncol,curritem,nasf);
}

int main()
{
    int n;
    cin>>n;

    int item = n;
    int box = n;
    string asf;
    solve(box,item,0,0,0,asf);
}