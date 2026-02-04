// Given two binary max heaps as arrays, merge the given heaps to form a new max heap.

class Solution{
    public:
    void heapify(vector<int>&ans,int n,int i){
        int large=i;
        int left=2*i+1;
        int right=2*i+2;
        if(left < n && ans[large] < ans[left]){
           large=left;
        }
        if(right < n && ans[large] < ans[right]){
           large = right;
        }
        if(large != i){
           swap(ans[large],ans[i]);
           heapify(ans,n,large);
        }
    }
    vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
        vector<int>ans;
        for(auto i:a)
          ans.push_back(i);
        for(auto i:b)
           ans.push_back(i);
        int k=ans.size();
        for(int i=(k/2)-1;i>=0;i--){
           heapify(ans,k,i);
        }
        return ans;
    }
};