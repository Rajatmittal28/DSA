// implement stack by array
class Stack {
  int size;
  int * arr;
  int top;
  public:
    Stack() {
      top = -1;
      size = 1000;
      arr = new int[size];
    }
  void push(int x) {
    if(top >= size){
        cout << "stack is full ";
        exit(0); 
    }
    top++;
    arr[top] = x;
  }
  int pop() {
    if(top < 0) return -1;
    int x = arr[top];
    top--;
    return x;
  }
  int Top() {
    return arr[top];
  }
  int Size() {
    return top + 1;
  }
};

// implement stack by linklist 
class Stack{
    public:
    struct node {
        int data;
        struct node *next;
    } *top;
    // push in back form so while pop we can pop from front side 
    // bcoz in linklist we can not traverse back side so only pop from fontside is possible
    // so to  maintain stack property also push from back from
    // like if new data is coming add that on front side 
    void push(int x) {
        struct node *newnode;
        newnode=(struct node *)malloc(sizeof(struct node));
        newnode->data=x;
        // new node point to top
        newnode->next=top;      
        // and then newnode will be new top bcoz of stack property 
        top=newnode;               
    }
    int pop() {
        struct node *temp;
        if(top==NULL) return -1;
        else {
            temp=top;
            int val = top->data;
            top=top->next;
            free(temp);
            return val;
        }
    }
    int peek() {
        return top->data;
    }
};

// implement stack using queue
// method 1 :- using 2 queues
class MyStack {
public:
    queue<int> q1;
    queue<int> q2;
    MyStack() {        
    }
    // only push - O(N) , rest - O(1)
    void push(int x) {
        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }
        q1.push(x);
        while (!q2.empty()) {
            q1.push(q2.front());
            q2.pop();
        }
    }
    int pop() {
        int result = top();
        q1.pop();
        return result;
    }
    int top() {
        return q1.front();
    }
    bool empty() {
        return q1.empty();
    }
};
// method 2 :- using 1 queue
class MyStack
{
public:
    queue<int> q;
    MyStack()
    {
    }
    // only push - O(N) , rest - O(1)
    void push(int x) {
        q.push(x);
        for (int i = 0; i < q.size() - 1; ++i) {
            q.push(q.front());
            q.pop();
        }
    }
    int pop() {
        int val = q.front();
        q.pop();
        return val;
    }
    int top() {
        return q.front();
    }
    bool empty() {
        return q.size() == 0;
    }
};

// implement stack using heap
class Stack{
	int cnt;
	priority_queue<pair<int, int> > pq;
public:
	Stack():cnt(0){}
	void push(int n);
	int pop();
	int top();
    // push function increases cnt by 1 and inserts this cnt with the original value.
    void push(int n){
        cnt++;
        pq.push({cnt, n});
    }
    // pops element and reduces count.
    int pop(){
        if(pq.empty()) return -1;
        cnt--;
        int val = pq.top().second;
        pq.pop();
        return val;
    }
    int top(){
        return pq.top().second;
    }
};

// implement 2 stack in an array
class Stack{
    int size,top1,top2;
    int *arr;
    public:
    TwoStack(int s){
        this->size = s;
        top1 = -1;
        top2 = s;
        arr = new int[s];
    }
    void push1(int num) {
        if(top2-top1 > 1){
            top1++;
            arr[top1] = num;
        }
    }
    void push2(int num) {
        if(top2-top1 > 1){
            top2--;
            arr[top2] = num;
        }
    }
    int pop1() {
        if(top1 >=0 ) {
            int ans = arr[top1];
            top1--;
            return ans;
        }
        else    
            return -1;
    }
    int pop2() {
        if(top2 < size) {
            int ans = arr[top2];
            top2++;
            return ans;
        }
        else return -1;
    }
};

// implement n stacks in an array 
// O(1), O(S+N) 
class NStack{
    int *arr;
    int *top;
    int *next;
    int n,s;
    int freespot;
public:
    NStack(int N,int S){
        n = N;
        s = S;
        arr = new int[s];
        top = new int[n];
        next = new int[s];

        for(int i=0;i<n;i++)
            top[i] = -1;
        // in next array we put which next spot is free where we can put a value , also in next array we put last top element or element which will become top after poping up current top
        // here first put next free spot index and next time we will put last top element
        for(int i=0;i<s;i++)
            next[i] = i+1;
        next[s-1] = -1;
        freespot = 0;
    }
    bool push(int x,int m){
        if(freespot == -1) return false;
        // find index
        int index = freespot;
        // push the value at index 
        arr[index] = x;
        // update freespot
        freespot = next[index];
        // update next array by putting last top element or element which will become top after poping up current top means top[m-1]
        next[index] = top[m-1];
        // update top array 
        top[m-1] = index;
        return true;
    }
    int pop(int m){
        if(top[m-1] == -1) return false;
        // reverse process of push function 
        int index = top[m-1];
        top[m-1] = next[index];
        next[index] = freespot;
        freespot = index;
        return arr[index];
    }
};

// insert a element at bottom in stack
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
stack<int> insertAtBottom(stack<int> &st,int val)
{
    solve(st,val);
    return st;
}

// reverse stack using recursion 
stack<int> insertAtBottom(stack<int> st,int x) {
    if(st.empty()){
        st.push(x);
        return st;
    }
    int t=st.top();
    st.pop();
    st=insertAtBottom(st,x);
    st.push(t);
    return st;
}
stack<int> ReverseStack(stack<int> st)
{
    if(st.empty())
        return st;
    int t=st.top();
    st.pop();
    st=ReverseStack(st);
    st=insertAtBottom(st,t);
    return st;
}

// sort stack using recursion 
void InsertAtRightPos(stack<int> &st,int temp) {
   if(st.size()==0 || st.top()<=temp){
       st.push(temp);
       return;
    }
   int val=st.top();
   st.pop();
   InsertAtRightPos(st,temp);
   st.push(val);
}
void SortStack(stack<int> &st) {
    if(st.empty())
        return;
    int t=st.top();
    st.pop();
    SortStack(st);
    InsertAtRightPos(st,t);
}

// delete mid element of stack using recursion 
void solve(stack<int> &inputStack,int count, int size){
    if(count == size/2){
        inputStack.pop();
    }
    int num = inputStack.top();
    inputStack.pop();
    solve(inputStack,count+1,size);
    inputStack.push(num);
}
void deleteMiddle(stack<int> &inputStack,int N){
    int count = 0;
    solve(inputStack,count,N);
}

// nearest large element in left side O(N)
vector<int> nearestLargestToLeft(vector<int> &arr,int n)
{
    stack<int> st;
    vector<int> ans;
    for(int i = 0; i < n; i++) {
        if(st.empty())
            ans.push_back(-1);
        else if(st.size()>0 && st.top()>arr[i])
            ans.push_back(st.top());
        else if(st.size()>0 && st.top()<=arr[i]) {
            while(!st.empty() && st.top()<=arr[i])
                st.pop();
            if(st.size()==0) 
                ans.push_back(-1);
            else 
                ans.push_back(st.top());
        }
        st.push(arr[i]);
    }
    return ans;
}

// nearest large element in right side 
vector<long long int> nextLargerElement(vector<long long int> &arr,int n)
{
    vector<long long int> ans;
    stack<long long int> st;
    for (int i = n - 1; i >= 0; i--) {
        if (st.empty() == true)
            ans.push_back(-1);
        else if (st.size()>0 && st.top() > arr[i])
            ans.push_back(st.top());
        else if(st.size()>0 && st.top() <= arr[i]) {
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

// nearest smaller element in left right 
vector<int> nearestSmallerToLeft(vector<int> &arr,int n)
{
    stack<int> st;
    vector<int> ans;
    for(int i = 0; i < n; i++) {
        if(st.empty())
            ans.push_back(-1);
        else if(st.size()>0 && st.top()<arr[i])
            ans.push_back(st.top());
        else if(st.size()>0 && st.top()>=arr[i]) {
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

// nearest smaller element in right side 
vector<int> nearestSmalletToRight(vector<int> &arr,int n)
{
    stack<int> st;
    vector<int> ans;
    for(int i=n-1;i>=0;i--) {
        if(st.empty())
            ans.push_back(-1);
        else if (st.size()>0 && st.top()<arr[i])
            ans.push_back(st.top());
        else if(st.size()>0 && st.top()>=arr[i]) {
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

// valid parenthesis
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

// 921. Minimum Add to Make Parentheses Valid or min deletion ans will be also same 
// It can be written as AB (A concatenated with B), where A and B are valid strings, or It can be written as (A), where A is a valid string.
// You are given a parentheses string s. In one move, you can insert a parenthesis at any position of the string. Return the minimum number of moves required to make s valid. 
class Solution {
public:
    int minAddToMakeValid(string s) {
        int n = s.length();
        if(n==0||n==1) return n;
        stack<char> st;
        int i = 0;
        while(i<n) {
            if(st.empty() || s[i]=='(')          st.push(s[i]);
            else if(s[i]==')' && st.top()=='(')  st.pop();
            else                                 st.push(s[i]);
            i++;
        }
        return st.size();
    }
};

// 1249. Minimum Remove to Make Valid Parentheses
// It is the empty string, contains only lowercase characters, or It can be written as AB (A concatenated with B), where A and B are valid strings, or It can be written as (A), where A is a valid string.
class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<pair<char,int>> st;
        int n = s.length();
        int i = 0;
        while(i<n){
            if(s[i]=='(' || s[i]==')'){
                if(st.empty()) st.push({s[i],i});
                else {
                    if(s[i]=='(') st.push({s[i],i});
                    else if(s[i]==')' && st.top().first=='(') st.pop();
                    else st.push({s[i],i});
                }
            }            
            i++;
        }
        // number of removal = st.size()
        while(!st.empty()){
            int pos = st.top().second;
            s.erase(pos,1);
            st.pop();
        }
        return s; 
    }
};

// 1541. Minimum Insertions to Balance a Parentheses String
// Any left parenthesis '(' must have a corresponding two consecutive right parenthesis '))'.  Left parenthesis '(' must go before the corresponding two consecutive right parenthesis '))'.
// You can insert the characters '(' and ')' at any position of the string to balance it if needed. Return the minimum number of insertions needed to make s balanced.
class Solution {
public:
    int minInsertions(string s) {
        stack<char> st;
        int n = s.length();
        int count = 0,i=0;
        while(i<n){
            if(s[i] == '(') {
                st.push(s[i]);
                i++;
            }
            else if(i+1<n && s[i] == ')' && s[i+1] == ')') {
                if(st.size() == 0) count+=1;
                else if(st.top() == '(') st.pop();
                i+=2;
            }
            else if(i+1>=n && s[i] == ')' || i+1<n && s[i] == ')' && s[i+1] != ')') {
                if(st.size() == 0) count+=2;
                else if(st.top() == '(') {
                    count+=1;
                    st.pop();
                }
                i+=1;
            }
        }
        while(st.size() > 0) {
            count+=2;
            st.pop();
        }
        return count;
    }
};

// 1963. Minimum Number of Swaps to Make the String Balanced
// You are given a 0-indexed string s of even length n. The string consists of exactly n / 2 opening brackets '[' and n / 2 closing brackets ']'.
// It is the empty string, or It can be written as AB, where both A and B are balanced strings, or It can be written as [C], where C is a balanced string.
// You may swap the brackets at any two indices any number of times. Return the minimum number of swaps to make s balanced.
class Solution {
    public:
    int minSwaps (string s) {
        stack<char> stack;
        int mismatch = 0;
        for (int i = 0; i < s.length (); i++) {
            char ch = s[i];
            if (ch == '[')
                stack.push (ch);
            else {
                if (!stack.empty())
                    stack.pop();
                else 
                    mismatch++;
            }
        }
        return (mismatch + 1) / 2;
    }
};


// 1190. Reverse Substrings Between Each Pair of Parentheses
// You are given a string s that consists of lower case English letters and brackets.
// Reverse the strings in each pair of matching parentheses, starting from the innermost one.
class Solution {
public:
    string reverseParentheses(string str) {
        stack<int> s;
        for (int i = 0; i < str.size(); i++){
            if (str[i] == '(') s.push(i);
            else if (str[i] == ')'){
                int beg = s.top() + 1;
                int end = i;
                reverse(str.begin() + beg, str.begin() + end);
                s.pop(); 
            }
        }
        string ans; 
        for (int i = 0; i < str.size(); i++){ 
            if (str[i] == '(' || str[i] == ')') continue;
            else                                ans.push_back(str[i]);
        }
        return ans;
    }
};

// 946. Validate Stack Sequences
// Given two integer arrays pushed and popped each with distinct values, return true if this could have been the result of a sequence of push and pop operations on an initially empty stack, or false otherwise.
class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int> s;
        int i = 0, n = pushed.size();
        for (auto a : pushed) {
            s.push(a);
            while (!s.empty() && s.top() == popped[i]) {
                s.pop();
                i++;
            }
        }
        return i == n;
    }
};

// 32. Longest Valid Parentheses
// Given a string containing just the characters '(' and ')', find the length of the longest valid (well-formed) parentheses substring.
// method 1  using stack 
int longestValidParentheses1(string s) {
    int MAX = 0;  
    stack<int> stk;
    stk.push(-1); 
    for(int i = 0; i < size(s); i++){
        if(s[i] == '(') stk.push(i);            
        else{                
            stk.pop();
            if(stk.empty()) stk.push(i);
            else MAX = max(MAX, i - stk.top());
        }    
    }    
    return MAX;
}
// method 2 no extra space
int longestValidParentheses2(string s) {
    int left = 0, right = 0, ans = 0;
    for(auto c : s) {
        if(c == ')') right++;
        else         left++;
        if(left == right)      ans = max(ans, right+left);
        else if(right > left)  right = left = 0;
    }
    left = right = 0;
    for(int i = s.size()-1 ; i>=0 ; i--) {
        if(s[i] == ')') right++;
        else left++;
        if(left == right)      ans = max(ans, right+left);
        else if(left > right)  right = left = 0;
    }
    return ans;
}


// 856. Score of Parentheses
// Given a balanced parentheses string s, return the score of the string.
// "()" has score 1.  AB has score A + B, where A and B are balanced parentheses strings. (A) has score 2 * A, where A is a balanced parentheses string.   - ()() - 2,  (()) - 2,  (((()))) - 8,   ((())(())) - 8,  (()(())) - 6 
// as we can see we have to keep track of opening bracket and previous opening bracket also (like is this case of AB or (A))
// so we will put 0 in stack to keep track of opening bracket 
int scoreOfParentheses(string s) {
    stack<int> st;
    for (char ch : s) {
        if (ch == '(') {
            st.push(0);  // marker for opening
        } else {
            int val = 0;
            while (!st.empty() && st.top() != 0) {
                val += st.top();
                st.pop();
            }
            st.pop();  // remove the 0 marker
            // If val is 0, it was "()", score 1. Else, it's nested, so 2 * val.
            st.push(val == 0 ? 1 : 2 * val);
        }
    }
    // for all nested things (A)type we stored the score, now we have to add for all AB type 
    int total = 0;
    while (!st.empty()) {
        total += st.top();
        st.pop();
    }
    return total;
}


// 301. Remove Invalid Parentheses
// Given a string s that contains parentheses and letters, remove the minimum number of invalid parentheses to make the input string valid.
// Return all the possible results. You may return the answer in any order. 

// we have to remove every k chars and check now string is valid or not, k = min elements we have to remove to make string valid
// how many extra ( , ) we have that is our k so find it by getmin() function then try to remove each k chars combination 
class Solution {
public:
    unordered_set<string> used;
    int getmin(string str){
        stack<char> st;
        for(int i=0;i<str.length();i++){
            if(str[i]=='('){
                st.push(str[i]);
            }
            else if(str[i] == ')') {
                if(st.size()==0 || st.top()==')') st.push(str[i]);
                else   st.pop();
            }
        }
        return st.size();
    }
    // recursive function
    void removal(string str,int minremoval,vector<string> &answer){
        // base cases
        if(minremoval<0) return;
        // if minremoval is 0 then check then check again is this string valid means have 0 removal then add this in answer vector
        if(minremoval==0){
            int valid = getmin(str);
            if(valid==0){
                answer.push_back(str);
            }
            return;
        }
        for(int i=0;i<str.length();i++){
            // do not need to perform any operation if there is char 
            if (str[i] != ')' && str[i] != '(') continue;
          
            // removing each char and checking is this valid now if yes then store in answer
            // how to check valid - again calling same function with minremoval-1 if it becomes 0 then now maybe it can be valid check base cases in that case if fine then store in answer 
            string left = str.substr(0,i);
            string right = str.substr(i+1);
            string temp = left + right;
            if(used.find(temp)==used.end()){
                used.insert(temp);
                removal(left+right,minremoval-1,answer);                
            }
        }
    }
    vector<string> removeInvalidParentheses(string str) {
        int minremoval = getmin(str);
        vector<string> answer;
        removal(str,minremoval,answer);
        return answer;
    }
};
// second method 
bool isValid(const string& s) {
    int balance = 0;
    for (char ch : s) {
        if (ch == '(') balance++;
        else if (ch == ')') {
            if (balance == 0) return false;
            balance--;
        }
    }
    return balance == 0;
}
vector<string> removeInvalidParentheses(string s) {
    vector<string> result;
    unordered_set<string> visited;
    queue<string> q;
    bool found = false;
    q.push(s);
    visited.insert(s);
    while (!q.empty()) {
        int size = q.size();
        for (int i = 0; i < size; ++i) {
            string curr = q.front(); 
            q.pop();
            if (isValid(curr)) {
                result.push_back(curr);
                found = true;
            }
            if (found) continue;
            for (int j = 0; j < curr.size(); ++j) {
                if (curr[j] != '(' && curr[j] != ')') continue;
                // Skip duplicate removals at same position
                if (j > 0 && curr[j] == curr[j - 1]) continue;
                string next = curr.substr(0, j) + curr.substr(j + 1);
                if (!visited.count(next)) {
                    visited.insert(next);
                    q.push(next);
                }
            }
        }
        if (found) break;
    }
    return result;
}


// minimum bracket conversation 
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

// stock span problem
// we have a series of n daily price quotes for a stock and we need to calculate the span of stock’s price for all n days.
// The span Si of the stock’s price on a given day i is defined as the maximum number of consecutive days just before the given day, for which the price of the stock on the current day is less than or equal to its price on the given day.
// For example, if an array of 7 days prices is given as {100, 80, 60, 70, 60, 75, 85}, then the span values for corresponding 7 days are {1, 1, 1, 2, 1, 4, 6}.
// it is same as nearest greater to left  store index instead of element and then subtract with current i 
class Solution
{
    public:
    vector <int> calculateSpan(int price[], int n) {
        vector<pair<int,int>> vec(n);
        stack<pair<int,int>> st;
        for(int i=0;i<n;i++){
            if(st.empty() == true){
                vec[i] = {price[i],-1};
            }
            else if(st.size()>0 && st.top().first > price[i])
                vec[i] = {st.top().first,st.top().second};
            else if(st.size()>0 && st.top().first <= price[i]) {
                while(st.size()>0 && st.top().first <= price[i])
                    st.pop();
                if(st.size()>0)
                    vec[i] = {st.top().first,st.top().second};
                else 
                    vec[i] = {price[i],-1};
            }
            st.push({price[i],i});
        }
        
        vector<int> ans(n);
        for(int i=0;i<vec.size();i++){
            if(vec[i].second == -1) ans[i] = 1;
            else                    ans[i] = i - vec[i].second ;
        }
        return ans;
    }
};

// rain water trapping problem
// Given n non-negative integers representing an elevation map where the width of each bar is 1, compute how much water it can trap after raining.

//find biggest value at left and right side for each index then subtract height of building - find water for each building
int trap(vector<int> &height)
{
    int n = height.size();
    int *left = new int[n];
    int *right = new int[n];
    left[0] = height[0];
    for (int i = 1; i < n; i++)
        left[i] = max(left[i - 1], height[i]);
    right[n - 1] = height[n - 1];
    for (int i = n - 2; i >= 0; i--)
        right[i] = max(right[i + 1], height[i]);
    int ans = 0;
    // took min of both sides heights and subtract current buildings height 
    for (int i = 0; i < n; i++)
        ans += min(left[i], right[i]) - height[i];
    return ans;
}
// second method using stack
int trap2(vector<int> &v)
{
    int n = v.size();
    stack<int> s;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        while (!s.empty() && v[s.top()] < v[i])
        {
            int cur = s.top();
            s.pop();
            if (s.empty())
                break;
            int diff = i - s.top() - 1;
            ans += (min(v[s.top()], v[i]) - v[cur]) * diff;
        }
        s.push(i);
    }
    return ans;
}

// largest area rectangle problem
// Given an array of integers heights representing the histogram's bar height where the width of each bar is 1, return the area of the largest rectangle in the histogram.
vector<int> nextSmallerRight(vector<int> &arr,int n) {
    stack<int> st;
    vector<int> ans;
    for(int i=n-1;i>=0;i--) {
        if(st.empty())
            ans.push_back(-1);
        else if (st.size()>0 && st.top()<arr[i])
            ans.push_back(st.top());
        else if(st.size()>0 && st.top()>=arr[i]) {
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
vector<int> nextSmallerLeft(vector<int> &arr,int n) {
    stack<int> st;
    vector<int> ans;
    for(int i=0;i<n;i++) {
        if(st.empty())
            ans.push_back(-1);
        else if(st.size()>0 && st.top()<arr[i])
            ans.push_back(st.top());
        else if(st.size()>0 && st.top()>=arr[i]) {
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
    leftSmaller  =  nextSmallerLeft(heights, n);
    int res = INT_MIN;
    for(int i = 0; i < n; i++) {
        int left = leftSmaller[i];
        int right = rightSmaller[i];
        int w;
        if (left == -1)  left = -1;
        if (right == -1) right = n;
        w = (right - 1) - (left + 1)  + 1; // right-left-1
        res = max(res, heights[i] * w);
    }
    return res;
}

// largest area rectangle in binary matrix
// Given a binary matrix M of size n X m. Find the maximum area of a rectangle formed only of 1s in the given matrix.
vector<int> calculateNSL(int arr[], int n) {
    vector<int> res;
    stack<int> s;
    for (int i = 0; i < n; i++) {
        while (!s.empty() && arr[i] <= arr[s.top()])
            s.pop();
        if (s.empty())
            res.push_back(-1);
        else
            res.push_back(s.top());
        s.push(i);
    }
    return res;
}
vector<int> calculateNSR(int arr[], int n) {
    vector<int> res;
    stack<int> s;
    for (int i = n - 1; i >= 0; i--) {
        while (!s.empty() && arr[i] <= arr[s.top()])
            s.pop();
        if (s.empty())
            res.push_back(-1);
        else
            res.push_back(s.top());
        s.push(i);
    }
    reverse(res.begin(), res.end());
    return res;
}
int maxAreaUnderHistogram(int arr[], int n)
{
    vector<int> NSL = calculateNSL(arr, n);
    vector<int> NSR = calculateNSR(arr, n);
    int n = NSL.size();
    int maxArea = 0;
    int currArea = 0;
    for (int i = 0; i < n; i++) {
        int leftInclusive = (NSL[i] == -1 ? 0 : NSL[i] + 1);
        int rightInclusive = (NSR[i] == -1 ? n - 1 : NSR[i] - 1);
        currArea = (rightInclusive - leftInclusive + 1) * arr[i];
        if (currArea > maxArea) {
            maxArea = currArea;
        }
    }
    return maxArea;
}
int maximalRectangle(vector<vector<int>> &A)
{
    int R = A.size();
    int C = A[0].size();
    int arr[C];
    for (int i = 0; i < C; i++)
        arr[i] = 0;
    int maxArea = 0;
    int currArea = 0;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (A[i][j] == 0) arr[j] = 0;
            else              arr[j] = arr[j] + 1;
        }
        currArea = maxAreaUnderHistogram(arr, C);
        if (currArea > maxArea)
            maxArea = currArea;
    }
    return maxArea;
}

// the celebrity problem
// given a 2d matrix containing 0 and 1  a[i][j] = 0 means ith person does not jth person and 1 ith person knows jth person
// and a person can be celebrity when it does not know anybody but all other person know it so find celebrity if not present then return -1
int findCelebrity(vector<vector<int>> &arr) {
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

// implement min stack - O(1), O(2*N)
// method 1 with extra space - just maintain min so far in second value of pair 
// return top from first value of pair of top element and return min from second value of pair of top element
class MinStack {
  stack < pair < int, int >> st;
  public:
    void push(int x) {
      int min;
      if (st.empty()) {
        min = x;
      } 
      else {
        min = min(st.top().second, x);
      }
      st.push({x,min});
    }
    void pop() {
        st.pop();
    }
    int top() {
        return st.top().first;
    }
    int getMin() {
        return st.top().second;
    }
};
// method 2 without extra space
// O(1), O(1)
class MinStack {
public:
    stack < long long > st;
    long long mini;
    MinStack() {
    }
    //while pushing just see if we need to update min to traverse the prev min while pop 
    // so if we are getting value lesser than curr mini then make push something else and make mini to that value
    // newval =  2*value-prev_mini(mini so far),  
    // so while pop prevmini will be => prev_mini = 2*value-newval  now here value will be curr mini and newval is what we pushed to stack so top of stack

    void push(int value) {
        if(st.size() == 0) {
            st.push(value);
            mini = value;
        } 
        else {
            if(value < mini) {
                st.push(2LL*value - mini);
                mini = value;
            }
            else {
                st.push(value);
            }
        }
    }
    // here prev_mini = 2*mini-topOfStack 
    // update curr_mini only when the top element is lesser it means we have push something else here(newVal)
    // ele < mini => ele-mini<0 => ele+ele-mini<ele => 2*ele-mini<ele  => newVal < ele => newVal means top ele
    // so here we need to update our curr_mini again 
    void pop() {
        if (st.empty()) return;
        long long ele = st.top();
        st.pop();
        if(ele < mini) {
            mini = 2LL*mini - ele;    
        }
    }
    // if newVal means top of stack ele is less than mini means we have updated mini and push something else so mini will be top element
    // else simply return top of stack
    int top() {
        if (st.empty()) return -1;
        long long el = st.top();
        if (el < mini) return mini;
        return el;
    }
    int getMin() {
        return mini;
    }
};










// implement queue by array
class Queue {
  int * arr;
  int start, end, currSize, maxSize;
  public:
    Queue(int maxSize) {
        this->maxSize = maxSize;
        arr = new int[maxSize];
        start = -1;
        end = -1;
        currSize = 0;
    }
    void push(int newElement) {
         if (currSize == 0) {
            start = end = 0;
        }
        else if (currSize == maxSize) {
            cout << "Queue is full\nExiting..." << endl;
            exit(1);
        }
        // if we have useless indexs from 0 to start(in case start moved on some indexs) but end is going to be greater than maxsize - bcoz we have reached end index at last index of array but have some empty indexs from 0 to start
        // so we can use those indexs for that make end circular type so put end at 0 again 
        // if some are filled in that case we can find next empty ind => end = (end+1)%maxsize;
        else{
            end = (end + 1) % maxSize;
        }
        arr[end] = newElement;
        currSize++;
    }
    int pop() {
        if (currSize == 0) {
            cout << "Queue Empty\nExiting..." << endl;
            return -1;
        }
        int popped = arr[start];
        else if (currSize == 1) {
            start = end = -1;
        } 
        else
            start = (start + 1) % maxSize;
        currSize--;
        return popped;
    }
    int top() {
        if (currSize == 0) {
            cout << "Queue is Empty" << endl;
            exit(1);
        }
        return arr[start];
    }
    int size() {
        return currSize;
    }
};

// implement queue by linklist
class Queue{
public:
    struct node{
        int data;
        struct node *next;
    };
    struct node *front=NULL, *rear=NULL;
    void enqueue(int x) {
        struct node *newnode = new node(x)
        if(front==NULL && rear==NULL) {
            front = rear = newnode;
        }
        else{
            rear->next=newnode;
            rear=newnode;
        }
    }
    int dequeue(){
        if(front==NULL && rear==NULL) return -1;
        else {
            struct node *temp = front;
            int val = front->data;
            front=front->next;
            free(temp);
            return val;
        }
    }
    int  peek() {
        if(front==NULL&&rear==NULL) return -1;
        else                        return front->data;
    }
};


// circular queue
class circularQueue{
    int N;
    int *queue;
    int front=-1;
    int rear=-1;
public:
    circularQueue(n){
        N = n;
        queue = new int[N];
    }
    void enqueue(int x)
    {
        if(front==-1 && rear==-1) {
            front = rear = 0;
        }
        /*in circular queue [rear++ == (rear+1)%N]  means full condition work when rear increase and become equal to front  */
        else if((rear + 1) % N == front){
            cout << "queue is full ";
            exit(0);
        }
        else {
            rear = (rear + 1) % N;   
        }
        queue[rear] = x;
    }
    int dequeue() {
        if(front == -1 && rear == -1) {
            cout << "queue is empty ";
            return -1;
        }
        int val = queue[front];
        else if(front == rear){
            front = rear = -1;
        }
        else {
            front = (front + 1) % N;
        }
        return val;
    }
    void peek() {
        if( front == -1 && rear == -1) return -1;
        else                     return queue[front];
    }
    void display() {   
        int i=front;
        if( front==-1&&rear==-1)
            printf("queue is empty");
        else {
            printf("queue is");
            while(i!=rear) {
                printf("  %d",queue[i]);
                i=(i+1)%N;
            }
            printf("  %d",queue[rear]);
            printf("\n");
        }
    }
};


// implement queue using stacks
// using 2 stack O(N), O(N)
class MyQueue {
public:
    stack<int> st;
    stack<int> st2;
    MyQueue() {   
    }
    // O(2*N)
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
// using 2 stack armetized complexity O(1), O(N)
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
        // if out is empty then take all ele from in 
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
    // if out is empty then take all ele from in 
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


// k queue in a array
class KQueue{
    int n,k,freespot;
    int *front,*rear,*next,*arr;
public:
    KQueue(int n,int k){
        this->n = n;
        this->k = k;
        front = new int[k];
        rear = new int[k];
        next = new int[n];
        arr = new int[n];
        for(int i=0;i<k;i++){
            front[i] = -1;
            rear[i] = -1;
        }
        for(int i=0;i<n;i++)
            next[i] = i+1;
        next[n-1] = -1;
        freespot = 0;
    }
    void enqueue(int data,int qn){
        // overflow
        if(freespot == -1) return;
        // find first free index 
        int index = freespot;
        // update freespot
        freespot = next[index];
        
        // check whether this is first element of qn then update its front
        if(front[qn-1] == -1)
            front[qn-1] = index;
        // if not first element then link new element to prev element by next array
        else 
            next[rear[qn-1]] = index;
        
        // update next bcoz now on current index no free slot so put -1
        next[index] = -1;
        // update rear by current index 
        rear[qn-1] = index;
        // push data at index 
        arr[index] = data;
    }
    int dequeue(int qn) {
        // underflow
        if(front[qn-1] == -1) return;
        // find first index to pop
        int index = front[qn-1];
        // update front 
        front[qn-1] = next[index];
        // update next (bcoz we will pop value from index so now it will be freespot) linking to newly created freespot by next array
        next[index] = freespot;
        // update freespot to current index bcoz we are poping value from index
        freespot = index;
        return arr[index];
    }
};

// reverse queue
// with recursion
queue<int> rev(queue<int> q)
{
    if(q.empty()) return q;
    int val = q.front();
    q.pop();
    q = rev(q);
    q.push(val);
    return q;
}
// without recursion
queue<int> rev2(queue<int> q)
{
    stack<int> st;
    while(!q.empty()){
        st.push(q.front());
        q.pop();
    }
    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }
    return q;
}



// Distance of nearest cell having 1 
// Given a binary grid of n*m. Find the distance of nearest 1 in the grid for each cell. The distance is calculated as |i1  i2| + |j1  j2|, where i1, j1 are the row number and column number of the current cell, and i2, j2 are the row number and column number of the nearest cell having value 1.
class Solution 
{
    public:
	vector<vector<int>>nearest(vector<vector<int>>M) {
	    queue <pair<int,int>> q;
	    vector <pair<int,int>> dir {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
	    int n = M.size(), m = M[0].size();
	    vector <vector<int>> v(n, vector <int> (m, INT_MAX));
	    for(int i=0; i<n; i++){
	        for(int j=0; j<m; j++){
	            if(M[i][j] == 1){
	                v[i][j] = 0;
	                q.push({i, j});
	            }
	        }
	    }
	    while(!q.empty()){
	        int num = q.size();
	        while(num--){
	            pair <int,int> p = q.front();
	            q.pop();
	            for(auto  i:dir){
	                int x = p.first + i.first;
	                int y = p.second + i.second;
	                if(x >= 0 && x < n && y >= 0 && y < m && v[x][y] > 1+v[p.first][p.second]){
	                    v[x][y] = 1+v[p.first][p.second];
	                    q.push({x, y});
	                }
	            }
	        }
	    }
	    return v;
	}
};


// Given an input stream of A of n characters consisting only of lower case alphabets. The task is to find the first non repeating character, each time a character is inserted to the stream. If there is no such character then append '#' to the answer.
// Input: A = "aabc" Output: "a#bb"
// sliding window with queue
string FirstNonRepeating(string A)
{
    string ans="";
    int n=A.length();
    queue<int>q;
    char c;
    unordered_map<char,int>mp;
    for(int i=0;i<n;++i){
        mp[A[i]]++;
        if(mp[A[i]]==1) q.push(A[i]);
        while(!q.empty() && mp[q.front()]!=1){
            q.pop();
        }
        if (!q.empty())
            c=q.front(); 
        else 
            c='#';   
        ans+=c;
    }  
    return ans; 
}



// 907. Sum of Subarray Minimums
// Example 1: Input: arr = [3,1,2,4] Output: 17
// Explanation: Subarrays are [3], [1], [2], [4], [3,1], [1,2], [2,4], [3,1,2], [1,2,4], [3,1,2,4]. 
// Minimums are 3, 1, 2, 4, 1, 1, 2, 1, 1, 1. Sum is 17.
// https://leetcode.com/problems/sum-of-subarray-minimums/discuss/178876/stack-solution-with-very-detailed-explanation-step-by-step
class Solution {
public:
    int sumSubarrayMins(vector<int>& a) {
        if (a.size() == 0)  return 0;
        int mod = pow(10, 9) + 7;
        stack<pair <int, int>> s1,s2;
        int left[a.size()],right[a.size()];
        // for previous less
        for(int i=0;i<a.size();i++){
            int count=1;
            while(!s1.empty()&& s1.top().first>a[i]){
                count+=s1.top().second;
                s1.pop();
            }
            s1.push(make_pair(a[i],count));
            left[i]=count;
        }
        // NLE to denote Next Less Element.
        for(int i=a.size()-1;i>=0;i--){
            int count=1;
            while(!s2.empty()&& s2.top().first>=a[i]){
                count+=s2.top().second;
                s2.pop();
            }
            s2.push(make_pair(a[i],count));
            right[i]=count;
        }
        // how many subarrays with current element being min element = left[i]*right[i]
        // how much value this current element add to ans = a[i]*total subarrays
        long long int ans=0;
        for(int i=0;i<a.size();i++){
            ans = (ans + (long)a[i]*left[i]*right[i])%mod;
        }
        return ans;
    }
};


// given an array find first -ve element in every k size window 
vector<int> findFirstNegative(vector<int> &arr,int k,int n){
    deque<int> dq;
    vector<int> ans;
    for(int i=0;i<k;i++){
        if(arr[i] < 0)
            dq.push_back(i);
    }
    if(dq.size() > 0 ){
        ans.push_back(arr[dq.front()]);
    }
    else {
        ans.push_back(0);
    }
    for(int i=k;i<n;i++){
        // remove all those elements which are not part of current k size window
        while(!dq.empty() && i-dq.front() >= k)
            dq.pop_front();
        if(arr[i]<0)
            dq.push_back(i);
        if(dq.size() > 0)
            ans.push_back(arr[dq.front()]);
        else 
            ans.push_back(0);
    }
    return ans;
}

// 239. Sliding Window Maximum
// You are given an array of integers nums, there is a sliding window of size k which is moving from the very left of the array to the very right. You can only see the k numbers in the window. Each time the sliding window moves right by one position. Return the max element from this current window.
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        int n = nums.size();
        if(k >= n){
            ans.push_back(*max_element(nums.begin(),nums.end()));
            return ans;
        }
        int i=0,j=0;
        deque<int> dq;
        while(j<n){
            // remove all smaller elements so we always have answer on dq's front
            while(!dq.empty() && dq.back()<nums[j]) 
                dq.pop_back();
            dq.push_back(nums[j]);
            if(j-i+1 == k) {
                ans.push_back(dq.front());
                if(nums[i] == dq.front())
                    dq.pop_front();
                i++;
            }
            j++;
        }
        return ans;
    }
};




// implement n stacks in an array 
// implement n queues in an array
// min stack implementation
// 907. Sum of Subarray Minimums
// first -ve in every k size window
// max in every k size window
// first non repeating element in 
// 856. Score of Parentheses