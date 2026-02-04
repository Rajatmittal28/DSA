// given an array sort it based on freq of elements means first element will be having max freq then less freq element then less


vector<int> freqSort(vector<int> &arr){
    unordered_map<int,int> mp;
    for(auto i : arr)
        mp[i]++;
    priority_queue<pair<int,int>> pq;
    for(auto i : mp)
        pq.push({i.second,i.first});
    vector<int> ans;
    while(pq.size() > 0){
        int freq = pq.top().first;
        int val = pq.top().second;
        pq.pop();
        for(int i=0;i<freq;i++)
            ans.push_back(val);
    }
    return ans;
}