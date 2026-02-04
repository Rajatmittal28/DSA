// Given a string containing just the characters '(' and ')', find the length of the longest valid (well-formed) parentheses substring.



// method 1  using stack 
int longestValidParentheses1(string s) {
    int MAX = 0;  
    stack<int> stk;
    stk.push(-1); 
    for(int i = 0; i < size(s); i++)
        if(s[i] == '(') stk.push(i);            
        else{                
            stk.pop();
            if(stk.empty()) stk.push(i);
            else MAX = max(MAX, i - stk.top());
        }        
    return MAX;
}



// method 2 using dp
int longestValidParentheses2(string s) { int n = s.size();
    vector<int> dp(n,0);
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == ')'){
            if(i-1 >= 0 && s[i-1] == '('){
                if(i-2>=0)   dp[i]=dp[i-2]+2;
                else         dp[i] = 2;
            }
            else if(i-1 >= 0 && i-dp[i-1]-1>=0 && s[i-dp[i-1]-1] == '('){
                dp[i] = dp[i-1]+2;
                if(i-dp[i-1]-2 >= 0)  dp[i] += dp[i-dp[i-1]-2];
            }
        }
        ans = max(ans, dp[i]);
    }
    return ans;
}



// method 3 no extra sapce
int longestValidParentheses3(string s) {
    int left = 0, right = 0, ans = 0;
    for(auto c : s){
        if(c == ')') right++;
        else left++;
        if(left == right)      ans = max(ans, right+left);
        else if(right > left)  right = left = 0;
    }
    left = right = 0;
    for(int i = s.size()-1 ; i>=0 ; i--){
        if(s[i] == ')') right++;
        else left++;
        if(left == right)      ans = max(ans, right+left);
        else if(left > right)  right = left = 0;
    }
    return ans;
}