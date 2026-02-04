
void solve(stack<int> &st,int val){
    if(st.empty()){
        st.push(val);
        return;
    }
    int num = st.top();
    st.pop();
    solve(st,val);
    st.push(num);
}
stack<int> insertAtBottom(stack<int> &st,int val){
    solve(st,val);
    return st;
}