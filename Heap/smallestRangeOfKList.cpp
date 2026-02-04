// given k sorted vectors find a range such that it should contain at least one value from each vector and range should be minimum 

class node {
    public:
        int data;
        int row;
        int col;
};

class compare{
    public:
        bool operator(node *a,node *b){
            return a->data > b->data;
        }
}

int kSorted(vector<vector<int>> &arr,int k,int n){
    int mini = INT_MAX, maxi = INT_MIN;
    priority_queue<node*,vector<node*>,compare> minHeap;
    for(int i=0;i<k;i++){
        int element = arr[i][0];
        mini = min(mini,element);
        maxi = max(maxi,element);
        minHeap.push(new node(element,i,0));
    }

    int start = mini, end = maxi;
    while(!minHeap.empty()){
        node *temp = minHeap.top();
        minHeap.pop();
        mini = temp->data;
        if(maxi-mini < end-start){
            start = mini;
            end = maxi;
        }
        if(temp->col+1 < n){
            maxi = max(maxi,arr[temp->row][temp->col+1]);
            minHeap.push(new node(a[temp->row][temp->col+1],temp->row,temp->col+1));
        }
        else 
            break;
    }

    return (end-start+1);
}