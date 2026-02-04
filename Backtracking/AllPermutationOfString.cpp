//by recursion


// #include<bits/stdc++.h>
// using namespace std;
// void permutation(string str,string ans)
// {
//     if(str.length()==0){
//         cout<<ans<<endl;
//         return;
//     }
//     for(int i=0;i<str.length();i++){
//         char ch = str[i];
//         string ros = str.substr(0,i) + str.substr(i+1);
//         permutation(ros,ans+ch);
//     }
// }

// int main()
// {
//     int n;
//     cin>>n;
//     string str;
//     cin>>str;
//     string ans="";
//     permutation(str,ans);
// }





//by backtracking

#include<bits/stdc++.h>
using namespace std;

void permutation(string &str,int ind,int n)
{
    if(ind==n){
        cout<<str<<endl;
        return;
    }
    for(int i=ind;i<n;i++){
        swap(str[i],str[ind]);        //item can go in any box so do swap with all elements
        permutation(str,ind+1,n);
        swap(str[i],str[ind]);        //here backtracking (make string again same as we taken from parent level so swap that elements again so string can become same as old)
    }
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



class Solution {
public:
    void permutation(vector<int> &num, int begin, vector<vector<int> > &ans) {
        if (begin >= num.size()) {
            ans.push_back(num);            
            return;
        }
        for (int i = begin; i < num.size(); ++i) {
            swap(num[begin], num[i]);
            permutation(num, begin+1, ans);
            swap(num[begin], num[i]);
        }
    }
     vector<vector<int> > permute(vector<int> &num) {
        vector<vector<int> > ans;
        permutation(num, 0, ans);
        return ans;
    }
};

