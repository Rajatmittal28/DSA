// given an array and a value k find top k freq elements in array 


vector<int> topKFreq(vector<int> &arr,int k){
    unordered_map<int,int> mp;
    for(auto i : arr)
        mp[i]++;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>> > minHeap;
    for(auto i : mp){
        minHeap.push({i.second,i.first});
        if(minHeap.size() > k)
            minHeap.pop();
    }
    vector<int> ans;
    while(minHeap.size() > 0){
        ans.push_back(minHeap.top().second);
        minHeap.pop();
    }
    return ans;
}