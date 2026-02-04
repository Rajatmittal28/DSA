// given a 2-d array vec[row][2] each row present a coordinate point (x,y) and a value k
// find k closet point to origin (0,0)
// dis = sqrt( pow((x2-x1),2) + pow((y2-y1),2) )  and one point is (0,0)
// key = sqrt(pow(x,2)+pow(y,2)) = pow(x,2)+pow(y,2)

vector<pair<int,int>> kClosetToOrigin(vector<vector<int>> &arr,int k){
    int n = arr.size();
    priority_queue< pair<int,pair<int,int> > > maxHeap;
    for(int i=0;i<n;i++){
        maxHeap.push({pow(arr[i][0],2)+pow(arr[i][1],2) , {arr[i][0],arr[i][1]}});
        if(maxHeap.size() > k)
            maxHeap.pop();
    }
    vector<pair<int,int>> ans;
    while(maxHeap.size() > 0){
        ans.push_back(maxHeap.top().second);
        maxHeap.pop();
    }
    return ans;
}