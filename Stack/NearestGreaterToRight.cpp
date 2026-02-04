// Given an array arr[ ] of size N having distinct elements, the task is to find the next greater element for each element of the array in order of their appearance in the array.
// Next greater element of an element in the array is the nearest element on the right which is greater than the current element.
// If there does not exist next greater of current element, then next greater element for current element is -1. For example, next greater of the last element is always -1.


#include <bits/stdc++.h>
using namespace std;

vector<long long> nextLargerElement1(vector<long long> &arr, int n)
{
    vector<long long> ans;
    stack<long long int> st;
    for (int i = n - 1; i >= 0; i--)
    {
        if (st.empty() == true)
        {
            ans.push_back(-1);
            st.push(arr[i]);
        }
        else if (st.top() > arr[i])
        {
            ans.push_back(st.top());
            st.push(arr[i]);
        }
        else
        {
            bool flag = false;
            while (!st.empty())
            {
                if (st.top() < arr[i])
                {
                    st.pop();
                }
                else
                {
                    ans.push_back(st.top());
                    st.push(arr[i]);
                    flag = true;
                    break;
                }
            }
            if (flag == true)
                continue;
            else
            {
                ans.push_back(-1);
                st.push(arr[i]);
            }
        }
    }
    reverse(ans.begin(), ans.end());
    return ans;
}

vector<long long int> nextLargerElement2(vector<long long int> &arr,int n)
{
    vector<long long int> ans;
    stack<long long int> st;
    for (int i = n - 1; i >= 0; i--)
    {
        if (st.empty() == true)
            ans.push_back(-1);
        else if (st.size()>0 && st.top() > arr[i])
            ans.push_back(st.top());
        else if(st.size()>0 && st.top() <= arr[i])
        {
            while (st.size()>0 && st.top() <= arr[i])
                st.pop();
            if(st.size()==0) 
                ans.push_back(-1);
            else             
                ans.push_back(st.top());
        }
        st.push(arr[i]);
    }
    reverse(ans.begin(), ans.end());
    return ans;
}


vector<long long> nextLargerElement3(vector<long long> arr, int n)
{
    vector<long long> v(n);
    stack<long long> st;
    for(int i=n-1;i>=0;i--)
    {
        while(!st.empty() && st.top()<=arr[i])
            st.pop();
        if(!st.empty())     
            v[i]=st.top();
        else    
            v[i]=-1;
        st.push(arr[i]);
    }
    return v;
}

int main()
{
    int n;
    cin>>n;
    vector<long long int> arr(n);
    for(auto &i:arr)    
        cin>>i;
    vector<long long int> ans = nextLargerElement2(arr,n);
    for(auto i : ans)
        cout<<i<<" ";
}