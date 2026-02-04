#include<bits/stdc++.h>
using namespace std;

int getmin(string str){
    stack<char> st;
    for(int i=0;i<str.length();i++){
        if(str[i]=='('){
            st.push(str[i]);
        }
        else if(str[i] == ')') {
            if(st.size()==0)
                st.push(str[i]);
            else if(st.top()==')')
                st.push(str[i]);
            else if(st.top()=='(')
                st.pop();
        }
    }
    return st.size();
}


void removal(string str,int minremoval,set<string> &ans){
    if(minremoval<0) return;
    if(minremoval==0){
        int valid = getmin(str);
        if(valid==0)
            ans.insert(str);
        return;
    }

    for(int i=0;i<str.length();i++){
        string left = str.substr(0,i);
        string right = str.substr(i+1);
        removal(left+right,minremoval-1,ans);
    }
}

int main()
{
    string str;
    cin>>str;

    int minremoval = getmin(str);
    set<string> ans;
    removal(str,minremoval,ans);

    cout<<"min number of parentheses we need to remove to make valid combinations = "<<minremoval<<endl;
    cout<<"all valid combinations after removal :-"<<endl;
    for(auto itr : ans)
        cout<<itr<<endl;
}