// given a k sorted array (k sorted -> a element can be present from (i-k)th index to (i+k)th index in k sorted array where i=index of that element in purely sorted array)
// sort this array 

// ist approach (NlogN)


// ith index value = k range smallest value so find k range smallest value min priority queue and put top value at ith index and move on and in the end put all elements of queue in array
// (NlogK)


void sortKSortedArray(vector<int> &arr,int k){
    int n = arr.size();
    priority_queue<int,vector<int>,greater<int>> minHeap;

    int j = 0;
    for(int i=0;i<n;i++){
        minHeap.push(arr[i]);
        if(minHeap.size() > k){
            arr[j] = minHeap.top();
            minHeap.pop();
            j++;
        }
    }
    while(minHeap.size()>0){
        j++;
        arr[j] = minHeap.top();
        minHeap.pop();
    }

    // now array is sorted 
}
