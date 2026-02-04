

#include <bits/stdc++.h>
using namespace std;

stack<int> insertAtBottom(stack<int> st,int x)
{
    if(st.empty()){
        //insert the element now
        st.push(x);
        return st;
    }
    int t=st.top();
    st.pop();
    st=insertAtBottom(st,x);
    st.push(t);
    return st;
}

stack<int> ReverseStack(stack<int> st)
{
    if(st.empty())
        return st;
    int t=st.top();
    st.pop();
    st=ReverseStack(st);
    //insert t at the bottom of the stack
    st=insertAtBottom(st,t);
    return st;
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
    stack<int> st3 = ReverseStack(st);
    while(!st3.empty()){
        cout<<st3.top()<<" ";
        st3.pop();
    }
}