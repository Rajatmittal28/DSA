// given a array and a integer k find kth smallest element in given array 

// ist method -> sort the array and find kth element O(NlogN)
// 2nd method use max heap O(K)

int kThSmallest(int arr[],int n,int k){
    priority_queue<int> maxHeap;
    for(int i=k;i<n;i++){
        if(maxHeap.size() < k) 
            maxHeap.push(arr[i]);
        else {
            if(arr[i] < maxHeap.top()){
                maxHeap.pop();
                maxHeap.push(arr[i]);
            }
        }
    }
    return maxHeap.top();
}