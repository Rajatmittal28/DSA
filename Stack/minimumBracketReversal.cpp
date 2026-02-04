// given a str containing '(' ')' we want a valid string in one operation we can convert '(' to ')' and vice versa
// find minimum number of operations requried to make string valid 


int minCost(string str){
    if(str.length() % 2 == 1) return -1;
    stack<chat> st;
    for(int i=0;i<str.length();i++){
        if(str[i] == '(')
            st.push(str[i]);
        else {
            if(!st.empty() && st.top()=='(')
                st.pop();
            else 
                st.push(str[i]);
        }
    }
    int open = 0, close = 0;
    while(!st.empty()){
        if(st.top()=='(') open++;
        else              close++;
    }
    int ans = (open+1)/2 + (close+1)/2;
    return ans;
}