// // by recursion

// #include<bits/stdc++.h>
// using namespace std;

// void permutation(string str,int ind,int n,string ans){

//     if(ind==n){
//         cout<<ans<<endl;
//         return;
//     }
//     permutation(str,ind+1,n,ans+str[ind]);    //_ not include
//     permutation(str,ind+1,n,ans+"_"+str[ind]); //_ include
// }

// int main()
// {
//     int n;
//     cin>>n;
//     string str;
//     cin>>str;
//     string ans;
//     ans+=str[0];
//     int ind=1;
//     permutation(str,ind,n,ans);
// }







// by backtracking

#include<bits/stdc++.h>
using namespace std;

void permutation(string &str,int ind,int n){
    if(ind==n-1){
        cout<<str<<endl;
        return;
    }
    permutation(str,ind+1,n);    //_ not include

    str.insert(ind+1,"_");                    //add string "_" at index number ind+1 
    permutation(str,ind+2,n+1); //_ include
    str.erase(ind+1,1);                       // erase 1 length string from index number ind+1 
}

int main()
{
    int n;
    cin>>n;
    string str;
    cin>>str;
    int ind=0;
    permutation(str,ind,n);
}