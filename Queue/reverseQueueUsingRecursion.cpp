
#include <bits/stdc++.h>
using namespace std;

// with recursion
queue<int> rev(queue<int> q)
{
    if(q.empty()){
        return q;
    }
    int val = q.front();
    q.pop();
    q = rev(q);
    q.push(val);
    return q;
}

// without recursion
queue<int> rev2(queue<int> q)
{
    stack<int> st;
    while(!q.empty()){
        st.push(q.front());
        q.pop();
    }
    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }
    return q;
}


int main()
{
    int n;
    cin>>n;
    queue<int> q;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        q.push(x);
    }
    queue<int> temp = q;
    queue<int> ans = rev(q);
    while(ans.size()>0){
        cout<<ans.front()<<" ";
        ans.pop();
    }
}

