


#include <bits/stdc++.h>
using namespace std;

vector<int> nearestSmalletToRight(vector<int> &arr,int n)
{
    stack<int> st;
    vector<int> ans;
    for(int i=n-1;i>=0;i--)
    {
        if(st.empty())
            ans.push_back(-1);
        else if (st.size()>0 && st.top()<arr[i])
            ans.push_back(st.top());
        else if(st.size()>0 && st.top()>=arr[i])
        {
            while(!st.empty() && st.top()>arr[i])
                st.pop();
            if(st.size()==0)
                ans.push_back(-1);
            else 
                ans.push_back(st.top());
        }
        st.push(arr[i]);
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i : arr)
        cin>>i;
    vector<int> ans = nearestSmalletToRight(arr,n);
    for(auto i : ans)
        cout<<i<<" ";
}