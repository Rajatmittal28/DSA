// given a array and a integer k find kth largest element in given array 

// ist method -> sort the array and find kth larest element O(NlogN)
// 2nd method use min heap O(K)

int kThLargest(int arr[],int n,int k){
    priority_queue<int,vector<int> , greater<int>> minHeap;
    for(int i=k;i<n;i++){
        if(minHeap.size() < k) 
            minHeap.push(arr[i]);
        else {
            if(arr[i] < minHeap.top()){
                minHeap.pop();
                minHeap.push(arr[i]);
            }
        }
    }
    return minHeap.top();
}