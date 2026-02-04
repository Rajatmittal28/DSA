

#include <bits/stdc++.h>
using namespace std;

void Insert(stack<int> &st,int temp)
{
   if(st.size()==0 || st.top()<=temp){
       st.push(temp);
       return;
    }
   int val=st.top();
   st.pop();
   Insert(st,temp);
   st.push(val);
}

void SortStack(stack<int> &st) {
    if(st.empty())
        return;
    int t=st.top();
    st.pop();
    SortStack(st);
    Insert(st,t);
}


int main()
{
    int n;
    cin>>n;
    stack<int> st;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        st.push(x);
    }
    stack<int> st2 = st;
    cout<<"before :- ";
    while(!st2.empty()){
        cout<<st2.top()<<" ";
        st2.pop();
    }
    cout<<endl<<"after :- ";
    SortStack(st);
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}