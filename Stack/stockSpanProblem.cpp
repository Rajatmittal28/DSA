// we have a series of n daily price quotes for a stock and we need to calculate the span of stock’s price for all n days.
// The span Si of the stock’s price on a given day i is defined as the maximum number of consecutive days just before the given day, for which the price of the stock on the current day is less than or equal to its price on the given day.
// For example, if an array of 7 days prices is given as {100, 80, 60, 70, 60, 75, 85}, then the span values for corresponding 7 days are {1, 1, 1, 2, 1, 4, 6}.


// it is same as nearest greater to left 
//store index instead of element and then subtract with current i 

#include <bits/stdc++.h>
using namespace std;

vector<int> calculateSpan(vector<int> &price, int n)
{
    vector<int> ans(n, -1);
    stack<pair<int, int>> st;

    for (int i = 0; i < n; i++)
    {
        if (!st.empty() and st.top().first <= price[i])
        {
            while (!st.empty() and st.top().first <= price[i])
                st.pop();
            if (!st.empty())
                ans[i] = st.top().second;
        }
        else if (!st.empty() and st.top().first > price[i])
            ans[i] = st.top().second;

        st.push({price[i], i});
        ans[i] = i - ans[i];
    }

    return ans;
}



int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i:arr)
        cin>>i;
    vector<int> ans = calculateSpan(arr,n);
    for(auto i : ans)
        cout<<i<<" ";
}