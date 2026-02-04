// Given an array of integers heights representing the histogram's bar height where the width of each bar is 1, return the area of the largest rectangle in the histogram.


#include <bits/stdc++.h>
using namespace std;

vector<int> nextSmallerRight(vector<int> &arr,int n)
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


vector<int> nextSmallerLeft(vector<int> &arr,int n)
{
    stack<int> st;
    vector<int> ans;
    for(int i=0;i<n;i++)
    {
        if(st.empty())
            ans.push_back(-1);
        else if(st.size()>0 && st.top()<arr[i])
            ans.push_back(st.top());
        else if(st.size()>0 && st.top()>=arr[i])
        {
            while(!st.empty() && st.top()>=arr[i])
                st.pop();
            if(st.size() == 0)
                ans.push_back(-1);
            else 
                ans.push_back(st.top());
        }
        st.push(arr[i]);
    }
    return ans;
}


int largestRectangleArea(vector<int> &heights)
{
    int n = heights.size();

    vector<int> leftSmaller(n), rightSmaller(n);

    rightSmaller = nextSmallerRight(heights, n);
    leftSmaller = nextSmallerLeft(heights, n);

    int res = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        int left = leftSmaller[i];
        int right = rightSmaller[i];
        int w;

        if (left == -1)  left = -1;
        if (right == -1) right = n;

        w = (right - 1) - (left + 1) + 1;   // right-left+1
        res = max(res, heights[i] * w);
    }

    return res;
}


int main()
{
    int n;
    cin>>n;
    vector<int> heights(n);
    for(auto &i : heights)
        cin>>i;
    int ans = largestRectangleArea(heights);
    cout<<ans;
}