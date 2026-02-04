// Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is valid.
// An input string is valid if:  Open brackets must be closed by the same type of brackets. And Open brackets must be closed in the correct order.

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(int i=0;i<s.length();i++){
            if(s[i]=='(' || s[i]=='{' || s[i]=='[')
                    st.push(s[i]);
            else if(s[i] == ')'){
                if(st.size()==0) return false;
                else if(st.top() == '{' || st.top()=='[') return false;
                else if(st.top()=='(') st.pop();
            }
            
            else if(s[i] == '}'){
                if(st.size()==0) return false;
                else if(st.top() == '(' || st.top()=='[') return false;
                else if(st.top()=='{') st.pop();
            }
            
            else if(s[i] == ']'){
                if(st.size()==0) return false;
                else if(st.top() == '{' || st.top()=='(') return false;
                else if(st.top()=='[') st.pop();
            }
        }
        if(st.size()==0) return true;
        return false;
    }
};

