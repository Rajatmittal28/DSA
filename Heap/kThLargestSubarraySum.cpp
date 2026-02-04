// given array in all subarray's sum's find k th largest sum 


// find all sums of all subarrays O(N^2) store in vector and sortO(LlogL) (L=length of vector) and return kth largest element

int kThLargestSubarraySum(vector<int> &arr,int k){
    int n = arr.size();
    vector<int> store;
    for(int i=0;i<n;i++){
        int sum = 0;
        for(int j=i;j<n;j++){
            sum += arr[j];
            store.push_back(sum);
        }
    }
    sort(store.begin(),store.end());
    return store[store.size()-k];
}

// use min heap for storing sums 
// space optimize from last solution
int kThLargestSubarraySum(vector<int> &arr,int k){
    int n = arr.size();
    priority_queue<int,vector<int>,greater<int>> minHeap;
    for(int i=0;i<n;i++){
        int sum = 0;
        for(int j=i;j<n;j++){
            sum += arr[j];
            if(minHeap.size() < k) 
                minHeap.push(sum);
            else {
                if(sum > minHeap.top()){
                    minHeap.pop();
                    minHeap.push(sum);
                }
            }
        }
    }
    return minHeap.top();
}

