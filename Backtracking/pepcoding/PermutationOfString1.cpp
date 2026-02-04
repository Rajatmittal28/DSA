//permutation by combination(item=length of string,box=length of string)
//box on level (so every item have choices = number of boxes) we used char array for boxes and put one condition so only those char will make ans whose freq>0 means which is actually present in string
// char array have freq of all char of string (we decrease freq by 1 in every loop so if duplicate char are there so they can make ans only till then freq of them>0)

// ans is for make ans add char(i+97)  if i=2 then char(2+97) = char(99) = c

//here we did not make call for one case in which no item included(bcoz here item==box so we need to choose at least one item in all cases so dont need to call for that case)


#include<bits/stdc++.h>
using namespace std;

void solve(int box,int item,int boxnum,int curritem,int arr[],string ans)
{
    if(boxnum==box){
        cout<<ans<<endl;
        return;
    }

    for(int i=0;i<26;i++){
        if(arr[i]>0){
            arr[i]-=1;
            solve(box,item,boxnum+1,curritem+1,arr,ans+char(i+97));
            arr[i]+=1;
        }
    }
}

int main()
{
    string str;
    cin>>str;

    int box=str.length();
    int item=str.length();
    int boxnum=0;
    int curritem=0;
    string ans;

    int arr[26]={0};

    for(int i=0;i<str.length();i++){
        arr[str[i]-'a']++;
    }

    solve(box,item,boxnum,curritem,arr,ans);
}

















