// using 2 stack O(N), O(N)
class MyQueue {
public:
    stack<int> st;
    stack<int> st2;
    MyQueue() {   
    }
    void push(int x) {
        while(!st.empty()){
            st2.push(st.top());
            st.pop();
        }
        st.push(x);
        while(!st2.empty()){
            st.push(st2.top());
            st2.pop();
        }
    }
    int pop() {
        int val = st.top();
        st.pop();
        return val;
    }
    int peek() {
        return st.top();
    }
    bool empty() {
        return st.size()==0;
    }
};

// using 2 stack armetized complexity O(1)
class MyQueue {
    stack<int> in;
    stack<int> out;
public:
    MyQueue() {
        in = stack<int>();
        out = stack<int>();   
    }
    void push(int x) {
        in.push(x);   
    }
    int pop() {
        if(out.empty()) {
            while(!in.empty()) {
                out.push(in.top());
                in.pop();   
            }   
        }
        int val = out.top();
        out.pop();
        return val;
    }
    int peek() {
        if(out.empty()) {
            while(!in.empty()) {
                out.push(in.top());
                in.pop();   
            }   
        }   
        return out.top();
    }
    bool empty() {
        return out.empty() && in.empty();
    }
};

// using only one stack
class Queue {
public:
    stack<int> s;
    void push(int x) {
        pushHelper(x);
    }
    void pushHelper(int x){
        if(s.size()==0){
            s.push(x);
            return;
        }
        int data;
        data = s.top();
        s.pop();
        pushHelper(x);
        s.push(data);
        return; 
    }
    void pop(void) {
        s.pop();
    }
    int peek(void) {
        return s.top();
    }
    bool empty(void) {
        return (s.size()==0);
    }
};