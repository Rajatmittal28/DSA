// find maximum element in every subarray of size k 

vector<int> maxInSubarraysOfKSize(vector<int> &arr,int k){
    int n = arr.size();
    vector<int> ans;
    if(k >= n){
        ans.push_back(*max_element(arr.begin(),arr.end()));
        return ans;
    }
    else {
        int i=0,j=0;
        deque<int> dq;
        while(j<n){
            while(!dq.empty() && dq.back()<arr[j])
                dq.pop_back();
            dq.push_back(arr[j]);
            if(j-i+1 < k) j++;
            else if(j-i+1 == k){
                ans.push_back(dq.front());
                if(arr[i] == dq.front())
                    dq.pop_front();
                i++;j++;
            }
        }
        return ans;
    }
}