// Given an array arr[ ] of size N consisting of distinct integers, write a program that returns 1 if given array can represent preorder traversal of a possible BST, else returns 0.


class Solution {
  public:
    int canRepresentBST(int arr[], int N) {
       stack<int> stk;
       int root = INT_MIN;
       for(int i = 0; i < N; i++){
           while(!stk.empty() && stk.top() < arr[i]){
               root = stk.top();
               stk.pop();
           }
           if(root > arr[i]) return (0);
           stk.push(arr[i]);
       }
       return (1);
    }
};

