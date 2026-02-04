// find first -ve value in every k size window 

vector<int> firstNegInKSize(vector<int> &arr,int k){
    int n = arr.size();
    int i=0,j=0;
    queue<int> list;
    vector<int> ans;
    while(j < n){
        if(arr[j]<0)
            list.push(arr[j]);
        if(j-i+1 < k) j++;
        else if(j-i+1 == k){
            if(list.size() == 0) 
                ans.push_back(0);
            else {
                ans.push_back(list.front());
                if(list.front() == arr[i])
                    list.pop();
            }
            i++;j++;
        }
    }
    return ans;
}
