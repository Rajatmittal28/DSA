// given a array find first -ve element in every k size window 


vector<int> findFirstNegative(vector<int> &arr,int k,int n){
    dequq<int> dq;
    vector<int> ans;
    for(int i=0;i<k;i++){
        if(arr[i] < 0)
            dq.push(i);
    }
    if(dq.size() > 0 ){
        ans.push_back(arr[dq.front()]);
    }
    else 
        ans.push_back(0);

    for(int i=k;i<n;i++){
        if(!dq.empty() && i-dq.front() >= k)
            dq.pop_front();
        if(arr[i]<0)
            dq.push(i);
        if(dq.size() > 0)
            ans.push_back(arr[dq.front()]);
        else 
            ans.push_back(0);
    }
    return ans;
}