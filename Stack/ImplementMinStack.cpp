// method 1 with extra space

class MinStack
{
public:
    stack<int> st;
    stack<int> st2;
    MinStack(){
    }

    void push(int val){
        st.push(val);
        if (st2.empty() || st2.top() >= val) {
            st2.push(val);
        }
    }

    void pop() {
        int val = st.top();
        st.pop();
        if (val == st2.top())
            st2.pop();
    }

    int top() {
        return st.top();
    }

    int getMin() {
        if (st2.size() == 0)
            return -1;
        return st2.top();
    }
};



// method 2 without extra space
// O(1), O(1)
class MinStack
{
public:
    stack<long> s;
    long mn;
    MinStack() {
    }

    void push(int x) {
        if (s.empty()) {
            s.push(x);
            mn = x;
        }
        else if (x <= mn) {
            s.push(2ll * x - mn);
            mn = x;
        }
        else {
            s.push(x);
        }
    }

    void pop() {
        if (s.empty())
            return;
        if (s.top() < mn) {
            mn = 2ll * mn - s.top();
        }
        s.pop();
    }

    int top() {
        if (s.empty())
            return -1;
        if (s.top() < mn) {
            return mn;
        }
        return s.top();
    }

    int getMin() {
        if (s.empty())
            return -1;
        return mn;
    }
};





// method 3
// O(1), O(N)
class MinStack
{
private:
    stack<int> s;
    int min = INT_MAX;

public:
    MinStack() {
    }

    void push(int val) {
        if (val <= min) {
            s.push(min);
            min = val;
        }
        s.push(val);
    }

    void pop() {
        if (s.top() == min) {
            s.pop();
            min = s.top();
        }
        s.pop();
    }

    int top() {
        return s.top();
    }

    int getMin() {
        return min;
    }
};




// method 4
// O(1), O(N)
class MinStack
{
public:
    vector<pair<int, int>> arr;
    MinStack() {
        arr = {};
    }

    void push(int x) {
        if (empty()) {
            arr.push_back(make_pair(x, x));
        }
        else {
            arr.push_back(make_pair(x, min(x, getMin())));
        }
    }

    bool empty() {
        return arr.size() == 0;
    }

    void pop() {
        arr.pop_back();
    }

    int top() {
        return arr[arr.size() - 1].first;
    }

    int getMin() {
        return arr[arr.size() - 1].second;
    }
};