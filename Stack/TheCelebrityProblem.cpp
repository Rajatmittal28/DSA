// given a 2d matrix containing 0 and 1 
// a[i][j] = 0 means ith person does not know jth person and 1 means ith person knows jth person
// and a person can be celebrity when it does not know anybody but all other person know it so find celebrity if not present then return -1


#include <bits/stdc++.h>
using namespace std;

int findCelebrity(vector<vector<int>> &arr)
{
    int n = arr.size();
    int m = arr[0].size();
    
    // put all element in  a stack
    stack<int> st;
    for(int i=0;i<n;i++)
        st.push(i);
    
    // pop 2 elements from top and check which one can never be a celebrity pop that and push the other one again in stack do this process until we get a single element in stack this can be a celebrity
    while(st.size()>=2){
        int i = st.top();
        st.pop();
        int j = st.top();
        st.pop();

        // i can not be celebrity if arr[i][j]==1 means i knows j so push j again in stack
        if(arr[i][j]==1)
            st.push(j);
        // else j can not be celebrity so push i again in stack
        else 
            st.push(i);
    }

    // check is that last element is celebrity or not
    int cel = st.top();
    st.pop();

    for(int i=0;i<n;i++){
        if(i==cel) continue;
        else {
            if(arr[i][cel]==0 || arr[cel][i]==1)
                return -1;
        }
    }
    return cel;
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> arr(n,vector<int>(m));
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>arr[i][j];
    cout<<findCelebrity(arr);
}