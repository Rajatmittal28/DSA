// given an array and a value x and a integer k
// find k closet element of x 
// closet = difference of element and x should be minimum

// find k smallest element which have min diff so make a pair and heap will adjust its property based on first value of pair 
// first value should be diff so heap will have max diff at top so pop them and we will have smallest diff element in the end 
vector<int> kClosetElement(vector<int> &arr,int x,int k){
    int n = arr.size();

    priority_queue<pair<int,int>> maxHeap;

    for(int i=0;i<n;i++){
        maxHeap.push({abs(arr[i]-x),arr[i]});
        if(maxHeap.size() > k)
            maxHeap.pop();
    }

    while(maxHeap.size() > 0) {
        ans.push_back(maxHeap.top().second);
        maxHeap.pop();
    }
    return ans;

}
