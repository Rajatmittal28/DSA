#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    unordered_map<string, bool>mp;
    void util(string s, vector<string> temp, vector<string> &res, int ind)
    {
        if(ind == s.size())
        {
            string curr = "";
            for(string st:temp)
            {
                curr = curr+st+" ";
            }
            curr.pop_back();
            res.push_back(curr);
            return;
        }
        string st = "";
        for(int i=ind;i<s.size();i++)
        {
            st+=s[i];
            if(mp[st])
            {
                temp.push_back(st);
                util(s,temp,res,i+1);
                temp.pop_back();
            }
        }
    }
    vector<string> wordBreak(int n, vector<string>& dict, string s)
    {
        mp.clear();
        for(auto s:dict) mp[s]=true;
        int m = s.size();
        vector<string>temp;
        vector<string>res;
        util(s,temp,res,0);
        return res;
    }
};

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        vector<string> dict;
        string s;
        cin>>n;
        for(int i = 0;i < n;i++){
            cin>>s;
            dict.push_back(s);
        }
        cin>>s;
        
        Solution ob;
        vector<string> ans = ob.wordBreak(n, dict, s);
        if(ans.size() == 0)
            cout<<"Empty\n";
        else{
            sort(ans.begin(), ans.end());
            for(int i = 0;i < ans.size();i++)
                cout<<"("<<ans[i]<<")";
            cout<<endl;
        }
    }
    return 0;
}  


