
#include <bits/stdc++.h>
using namespace std;
void reverseString(string str){
  if(str.size()==0)
    return;
  if(str.size()==1){
    cout<<str[0];
    return;
  }
  reverseString(str.substr(1));
  cout<<str[0];
}
int main()
{
  string str;cin>>str;
  reverseString(str);
}


class Solution {
public:
    void solve(int i,int j,vector<char> &s) {
        if(i>j) return;
        swap(s[i],s[j]);
        solve(i+1,j-1,s);
        return;
    }
    void reverseString(vector<char>& s) {
        int i = 0;
        int j = s.size()-1;
        solve(i,j,s);
    }
};




#include<bits/stdc++.h>
using namespace std;
bool isreverse(string str1,string str2){
    if(str1.length()==0 && str2.length()==0)
        return true;
    char first = str1[0];
    char second = str2[str2.length()-1];
    bool val = isreverse(str1.substr(1),str2.substr(0,str2.length()-1));
    if(val==false)
        return false;
    else{
        if(first==second)
            return true;
        else
            return false;
    }
}
int main()
{
    string str1,str2;
    cin>>str1>>str2;
    cout<<isreverse(str1,str2);
}



#include<bits/stdc++.h>
using namespace std;
bool isreverse(string str1,string str2){
    if(str1.length()==0 && str2.length()==0) return true;
    if(str1[0] !=  str2[str2.length()-1])    return false;
    return isreverse(str1.substr(1),str2.substr(0,str2.length()-1));
}
int main()
{
    string str1,str2;
    cin>>str1>>str2;
    cout<<isreverse(str1,str2);
}


#include<bits/stdc++.h>
using namespace std;
bool ispalindrom(string str,int start,int end){
    if(start>end)            return true;
    if(str[start]!=str[end]) return false;
    return ispalindrom(str,start+1,end-1);
}
int main()
{
    string str1;
    cin>>str1;
    int start=0,end=str1.length()-1;
    cout<<ispalindrom(str1,start,end);
}





#include<bits/stdc++.h>
using namespace std;
string remove(string str){
    if(str.length()==0)
        return str;
    char x = str[0];
    string small = str.substr(1);
    string smallans = remove(small);
    if(x=='x')
        return smallans;
    else
        return x+smallans;
}
int main()
{
    string str;cin>>str;
    string answer=remove(str);cout<<answer;
}



#include<bits/stdc++.h>
using namespace std;
string replace(string str,char ch1,char ch2){
    if(str.length()==0)
        return "";
    char first = str[0];
    str=str.substr(1);
    string smallans = replace(str,ch1,ch2);
    if(first==ch1)
        return ch2+smallans;
    else
        return first+smallans;
}
int main()
{
    string str;cin>>str;
    char ch1,ch2;cin>>ch1>>ch2;
    string ans=replace(str,ch1,ch2);cout<<ans;
}


#include<bits/stdc++.h>
using namespace std;
int stringToInt(string str){
    if(str.length()==1){
        int val = str[0]-'0';
        return val;
    }
    int last = str[str.length()-1]-'0';
    string small = str.substr(0,str.length()-1);
    int smallans = stringToInt(small);
    int ans = smallans*10+last;
    return ans;
}
int main()
{
    string str;
    cin>>str;
    int ans=stringToInt(str);
    cout<<ans;
}


friends pairing problem
int countFriendsPairings(int n) 
{ 
    
    if(n<=0) return 1;
    return countFriendsPairings(n-1)+ (n-1)*countFriendsPairings(n-2);
}



#include <bits/stdc++.h>
using namespace std;
string moveallXatlast(string str){
  if(str.length()==0)
    return "";
  string x ="";x += str[0];
  char ch = str[0];
  string ans = moveallXatlast(str.substr(1));
  if(ch=='x'){
    ans.push_back(ch);  // add at last
    return ans;
  }
else{
  ans.insert(0,x);     // add at start
  return ans;
}
}
int main(){
  string str;cin>>str;
  string ans;ans=moveallXatlast(str);
  cout<<ans;
}





#include <bits/stdc++.h>
using namespace std;
string moveallXatlast(string str){
  if(str.length()==0)
    return "";
  char ch = str[0];
  string ans = moveallXatlast(str.substr(1));
  if(ch=='x')
    return ans+ch;    //add at last
else
  return ch+ans;     // add at first
}
int main()
{
  string str;
  cin>>str;
  string ans;
  ans=moveallXatlast(str);
  cout<<ans;
}




#include<bits/stdc++.h>
using namespace std;
string replacePI(string str){
    if(str.length()==0) // base case
        return str;
    char first = str[0];
    string small = str.substr(1);
    string smalloutput = replacePI(small);
    if(first=='p' && smalloutput[0]=='i'){ // if first char p and next i so need to change
        string n = "3.14";                 // add 3.14 so make a string which contains 3.14
        string ans = smalloutput.substr(1);  // need to remove first char from smalloutput string
        return n+ans;                        // add 3.14 at start
    }
    else                               // if not then
        return first+smalloutput;     // add simple first char in smalloutput
}
int main()
{
    string str;cin>>str;
    string answer; answer= replacePI(str);
}






#include<bits/stdc++.h>
using namespace std;
string addstar(string str){
    if(str.length()==0)
        return str;
    string first = ""; first+=str[0]; // we will work on str[0] and rest for recusrion
    string smallinput = str.substr(1);
    string smalloutput = addstar(smallinput);
    string newfirst = "";newfirst+=smalloutput[0]; // need to check first is same or not
    if(first==newfirst){         // if same then add * in string then add and return
        first.push_back('*');
        return first+smalloutput;
    }
    else                          // if not same then simple add and return
        return first+smalloutput;
}
int main()
{
    string str;cin>>str;
    string answer = addstar(str);
    cout<<answer;
}



#include <bits/stdc++.h>
using namespace std;
void arraySort(vector<int> &arr, int n, int i){
    // base condition
    if(i == n-1){
        return ;
    }
    // hypothesis
    arraySort(arr, n, i+=1);                // O(n)
    // induction
    if(arr[i-1] > arr[i])
        swap(arr[i], arr[i-1]);
    // hypothesis
    arraySort(arr, n, i);                   // O(n)
}
int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(auto &i : arr)
        cin>>i;
    arraySort(arr,n,0);
}


// reverse a stack
#include <bits/stdc++.h>
using namespace std;
void setpos(int num, stack<int> &st){
    if(st.size() == 0){
        st.push(num);
        return;
    }
    int top = st.top();
    st.pop();
    setpos(num,st);
    st.push(top);
}
void reverse(stack<int> &st) {
    if(st.size() == 0){
            return;
    }
    int top = st.top();
    st.pop();
    reverse(st);
    setpos(top,st);
}
int main()
{
    int n;
    cin>>n;
    stack<int> st;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        st.push(x);
    }
    stack<int> st2 =st;
    cout << "stack before reverse - ";
    while(!st2.empty()){
        cout << st2.top() << " ";
        st2.pop();
    }
    cout << endl;
    reverse(st);
    cout << "stack after reverse - ";
    while(!st.empty()){
        cout << st.top() << " ";
        st.pop();
    }
}



// sort a stack
#include <bits/stdc++.h>
using namespace std;
void setpos(int num, stack<int> &st){
    if(st.size() == 0 || st.top() <= num){
        st.push(num);
        return;
    }
    int top = st.top();
    st.pop();
    setpos(num,st);
    st.push(top);
    return;
}
void sortStack(stack<int> &st) {
    if(st.size() == 0){
        return;
    }
    int top = st.top();
    st.pop();
    sortStack(st);
    setpos(top,st);
}
int main()
{
    int n;
    cin>>n;
    stack<int> st;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        st.push(x);
    }
    stack<int> st2 =st;
    cout << "stack before sort - ";
    while(!st2.empty()){
        cout << st2.top() << " ";
        st2.pop();
    }
    cout << endl;
    sortStack(st);
    cout << "stack after sort - ";
    while(!st.empty()){
        cout << st.top() << " ";
        st.pop();
    }
}


// delete middle elemmet from stack
#include <bits/stdc++.h>
using namespace std;
void removeM(stack<int>&stk,int k){
    if(stk.size()==k){
        stk.pop();
        return ;
    }
    int temp = stk.top();
    stk.pop();
    removeM(stk,k);
    stk.push(temp);
}
int main()
{
    stack<int>stk;
    int arr[]={55,44,33,22,11};
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        stk.push(arr[i]);
    }
    int k = stk.size()/2 +1 ;
    removeM(stk,k);
    cout<<"\nElements of the stack after removal of middle element is: ";
    while(!stk.empty()){
        cout<<stk.top()<<"  ";
        stk.pop();
    }
}


// tower of hanoi
class Solution{
    public:
    long long count = 0;
    void helper(int N, int from, int to, int aux){
        if(N==0)return;
        helper(N-1,from,aux,to);
        cout<<"move disk "<<N<<" from rod " << from <<" to rod "<<to<<endl;
        count++;
        helper(N-1,aux,to,from);
    }
    long long toh(int N, int from, int to, int aux) {
        helper(N,from,to,aux);
        return count;
    }
};


#include<bits/stdc++.h>
using namespace std;
void permutation(string input,string output){
    if(input.length()==0){
        cout<<output<<endl;
        return;
    }
    for(int i=0;i<input.length();i++){
        char fix = input[i];
        string remaining = input.substr(0,i)+input.substr(i+1); // just left fixed char
        permutation(remaining,output+fix);
    }
}
int main(){
    string input;cin>>input;
    string output="";
    permutation(input,output);
}


// recursion 
class Solution {
public:    
    vector<string> keypad = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void solve(int i,vector<string> &answer,string ans,string &digits){
        if(i == digits.length()){
            answer.push_back(ans);
            return;
        }
        for(auto ch : keypad[digits[i]]){
            solve(i+1,answer,ans+ch,digits);
        }        
    }
    vector<string> letterCombinations(string digits) {
        vector<string> answer;
        if(digits.length() == 0) return answer;
        string ans = "";
        solve(0,answer,ans,digits);
        return answer;
    }
};

// backtracking 
class Solution {
public:
    vector<string> keypad = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void solve(int i,vector<string> &answer,string &ans,string &digits){
        if(i == digits.length()){
            answer.push_back(ans);
            return;
        }
        for(auto ch : keypad[digits[i]]){
            ans.push_back(ch);
            solve(i+1,answer,ans+ch,digits);
            ans.pop_back();
        }
        
    }
    vector<string> letterCombinations(string digits) {
        vector<string> answer;
        if(digits.length() == 0) return answer;
        string ans = "";
        solve(0,answer,ans,digits);
        return answer;
    }
};



// all subseq of a string 
#include<bits/stdc++.h>
using namespace std;
void printAllSubSeq (string input, string output){
    if(input.length()==0){
        cout<<output<<endl;
        return;
    }
    input.erase(0,1);                 // making input smaller
    printAllSubSeq(input.substr(1),output);    
    printAllSubSeq(input.substr(1),output+input[0]);  
}
int main(){
    string input,output="";cin>>input;
    printAllSubSeq(input,output);
}


// print all subset of an array
#include<bits/stdc++.h>
using namespace std;
void print(vector<int> temp){
    for(auto i:temp)
        cout<<i<<" ";
    cout<<endl;
}
void findsubsets(vector<int> input, vector<int> output){
    if(input.size()==0){
        print(output);      // when size is 0 just print output till now
        return;
    }
    vector<int> output1=output;     // not include first element
    vector<int> output2=output;
    output2.push_back(input[0]);   // include first element
    input.erase(input.begin());  // making input smaller removing first element
    findsubsets(input,output1); // recursive call after our work
    findsubsets(input,output2);  // recursive call after our work
}
int main(){
    int n; cin>>n;
    vector<int> input(n);
    for(auto &i:input) cin>>i;
    vector<int> output;
    findsubsets(input,output);
}


#include<bits/stdc++.h>
using namespace std;
void findsubsetsSumk(vector<int> v, vector<int> out,vector<vector<int>> &ans){
    if(v.size()==0){
        ans.push_back(out);
        return;
    }
    vector<int> output1=out;
    vector<int> output2=out;
    output2.push_back(v[0]);
    v.erase(v.begin());
    findsubsetsSumk(v,output1,ans);
    findsubsetsSumk(v,output2,ans);
}
int main()
{
    int n;cin>>n;
    vector<int> v(n);
    for(auto &i:v) cin>>i;
    int k;cin>>k; 
    vector<int> out; 
    vector<vector<int>> ans;
    findsubsetsSumk(v,out,ans);
    for(int i=1;i<ans.size();i++){      // checking row by row i=0 means empty subset so start from i=1
        int sum=0;
        for(int j=0;j<ans[i].size();j++)        sum+=ans[i][j];
        if(sum==k){
            for(int j=0;j<ans[i].size();j++)     cout<<ans[i][j]<<" ";
            cout<<endl;
        }
    }
}



#include<bits/stdc++.h>
using namespace std;
void print(vector<int> temp){
    for(auto i:temp)
        cout<<i<<" ";
    cout<<endl;
}
void findsubsetsSumk(vector<int> v, vector<int> out,int k){
    if(v.size()==0){
        if(k==0){
            print(out);
        }
        return;
    }
    int val = v[0];
    vector<int> output1=out;
    vector<int> output2=out;
    output2.push_back(val);
    v.erase(v.begin());
    findsubsetsSumk(v,output1,k);
    findsubsetsSumk(v,output2,k-val);
}
int main()
{
    int n;cin>>n;
    vector<int> v(n);
    for(auto &i:v) cin>>i;
    int k;cin>>k; // given sum
    vector<int> out; 
    findsubsetsSumk(v,out,k);
}


// kth symbol in grammer
// We build a table of n rows (1-indexed). We start by writing 0 in the 1st row. Now in every subsequent row, we look at the previous row and replace each occurrence of 0 with 01, and each occurrence of 1 with 10. Given two integer n and k, return the kth (1-indexed) symbol in the nth row of a table of n rows.
class Solution {
public:
    int kthGrammar(int N, int K) {
        if(N==1 && K==1) return 0;
        int mid=pow(2,N-1)/2;
        if(K<=mid)
            return kthGrammar(N-1, K);
        else
            return !(kthGrammar(N-1, K-mid));
    }
};


// Given a string you need to print all possible strings that can be made by placing spaces (zero or one) in between them. The output should be printed in sorted increasing order of strings
// Input: S = "ABC", Output: (A B C)(A BC)(AB C)(ABC)
class Solution{
public:
    void solve(int i,int n,string &str,string curr,vector<string> &ans){
        if(i == n) {
            ans.push_back(curr+str[i]);
            return;
        }
        solve(i+1,n,str,curr+str[i]+" ",ans);
        solve(i+1,n,str,curr+str[i],ans);
        return;
    }
    vector<string> permutation(string str){
        string curr = "";
        vector<string> ans;
        int n = str.length()-1;
        solve(0,n,str,curr,ans);
        return ans;
    }
};


// Print all permutations of a string keeping the sequence but changing cases.
// Input : ABC   Output : abc Abc aBc ABc abC AbC aBC ABC
#include <bits/stdc++.h>
using namespace std;
void permute(string ip, string op)
{
	if(ip.size() == 0){
	    cout<<op<<" " ;
	    return ;
	}
	char ch = tolower(ip[0]) ;
	char ch2 = toupper(ip[0]) ;
	ip = ip.substr(1) ;
	permute(ip, op + ch );
	permute(ip, op + ch2 );
}
int main()
{
	string ip = "aB" ;
	permute(ip,"");
	return 0;
}


// Given a string s, you can transform every letter individually to be lowercase or uppercase to create another string.
// Input: s = "a1b2", Output: ["a1b2","a1B2","A1b2","A1B2"]
class Solution {
public:
    void permute(string s,vector<string> &res,int i){
        if(i==s.length()){
            res.push_back(s);
            return;
        }
        if(isalpha(s[i])){
            s[i]=toupper(s[i]);
            permute(s,res,i+1);
            s[i]=tolower(s[i]);
            permute(s,res,i+1);
        }
        else{
            permute(s,res,i+1);
        }
    }
    vector<string> letterCasePermutation(string s) {
        vector<string> res;
        permute(s,res,0);
        return res;
    }
};

// leetcode 1823 josephus problem in a circle n people standing a int k is given in each turn kth people will be out from circle find who will win in the end
class Solution {
public:
    int Solve(vector<int> arr,int k,int index) {
        if(arr.size()==1) return arr[0]; // winner of the game
        index=(index+k) % arr.size(); // person to be removed
        arr.erase(arr.begin()+index);  // removed
        return Solve(arr,k,index);
    }
    int findTheWinner(int n, int k) {
        if(n==1 || k==1) return n;
        vector<int>arr;
        for(int i=1;i<=n;i++) 
            arr.push_back(i);
        k=k-1; // indexes starting from 0 
       return Solve(arr,k,0);
    }
};

// leetcode 486 (game thoery) given array 2 players plays optimally can choose a value either of ends of array and sum that value in their scores true if first score > second
class Solution {
public:
    int solve(int i,int j,vector<int> &nums) {
        if(i > j) return 0;
        int ans1 = nums[i] + min(solve(i+1,j-1,nums),solve(i+2,j,nums));
        int ans2 = nums[j] + min(solve(i+1,j-1,nums),solve(i,j-2,nums));
        return max(ans1,ans2);
    }
    bool PredictTheWinner(vector<int>& nums) {
        int sum = 0;
        for(auto i : nums) sum += i;
        int n = nums.size();
        int sum1 = solve(0,n-1,nums);
        int sum2 = sum - sum1;
        if(sum1 >= sum2) return true;
        else             return false;
    }
};


// Given n pairs of parentheses, write a function to generate all combinations of well-formed parentheses.
// Input: n = 3, Output: ["((()))","(()())","(())()","()(())","()()()"]
class Solution {
public:
    void solve(int open,int close,string op,vector<string> &ans) {
        if(open==0 && close==0) {
            ans.push_back(op);
            return;
        }
        if(open>0)             solve(open-1,close,op+"(",ans);
        if(close > open)       solve(open,close-1,op+")",ans);
    }
    vector<string> generateParenthesis(int n) {
        int open=n,close=n;
        string op="";
        vector<string> ans;
        solve(open,close,op,ans);
        return ans;
    }
};


// Print N-bit binary numbers having more 1’s than 0’s for any prefix
class Solution{
public:	
	void solve(int n,int one,int zero, string op ,vector<string>&v){
       if(n==0) {
           v.push_back(op);
           return;
        }
        string op1=op;
        op1.push_back( '1') ;
        solve(n-1,one+1,zero,op1,v);
       if(one>zero){
           string op2=op;
           op2.push_back( '0' ) ;
           solve(n-1,one,zero+1,op2,v);
        }
       return;
    }
    vector<string> NBitBinary(int N) {
        vector<string>v;
        int one=0;
        int zero=0;
        string op="";
        solve(N,one,zero,op,v);
        return v;
    }
};


// leetcode 60. Permutation Sequence 
// Input: n = 3, k = 3 Output: "213"
class Solution {
public:
    string getPermutation(int n, int k) {
        int fact = 1;
        vector < int > numbers;
        for (int i = 1; i < n; i++) {
        fact = fact * i;
        numbers.push_back(i);
        }
        numbers.push_back(n);
        string ans = "";
        k = k - 1;
        while (true) {
        ans = ans + to_string(numbers[k / fact]);
        numbers.erase(numbers.begin() + k / fact);
        if (numbers.size() == 0) {
            break;
        }
        k = k % fact;
        fact = fact / numbers.size();
        }
        return ans;
    }
};


// leetcode 273. Integer to english word
// Input: num = 123 Output: "One Hundred Twenty Three"
class Solution {
public:
    string digits[19] = {"One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight","Nine",
"Ten","Eleven","Twelve","Thirteen","Fourteen","Fifteen","Sixteen","Seventeen","Eighteen",   "Nineteen"};
    string tens[8] = {"Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};
    string int2english(int num){
        if(num >= 1000000000){
            return int2english(num / 1000000000) + " Billion" + int2english(num % 1000000000);
        }
        if(num >= 1000000){
            return int2english(num / 1000000) + " Million" + int2english(num % 1000000);
        }
        if(num >= 1000){
            return int2english(num / 1000) + " Thousand" + int2english(num % 1000);
        }
        if(num >= 100){
            return int2english(num / 100) + " Hundred" + int2english(num % 100);
        }
        if(num >= 20){
            return " " + tens[num / 10 - 2] + int2english(num % 10);
        }
        if(num > 0){
            return " " + digits[num - 1];
        }
        return "";
    }
    string numberToWords(int num) {
        if(num == 0)  return "Zero";
        string ans = int2english(num);
        ans = ans.substr(1, ans.length() - 1);
        return ans;
    }
};



// 241. Different Ways to Add Parentheses
// Given a string expression of numbers and operators, return all possible results from computing all the different possible ways to group numbers and operators. You may return the answer in any order.
// Input: expression = "2-1-1" Output: [0,2] ((2-1)-1) = 0  (2-(1-1)) = 2
class Solution {
public:
    vector<int> diffWaysToCompute(string input) {
        vector<int> result;
        int size = input.size();
        for (int i = 0; i < size; i++) {
            char cur = input[i];
            if (cur == '+' || cur == '-' || cur == '*') {
                vector<int> result1 = diffWaysToCompute(input.substr(0, i));
                vector<int> result2 = diffWaysToCompute(input.substr(i+1));
                for (auto n1 : result1) {
                    for (auto n2 : result2) {
                        if (cur == '+')
                            result.push_back(n1 + n2);
                        else if (cur == '-')
                            result.push_back(n1 - n2);
                        else
                            result.push_back(n1 * n2);    
                    }
                }
            }
        }
        if (result.empty())
            result.push_back(atoi(input.c_str()));
        return result;
    }
};


