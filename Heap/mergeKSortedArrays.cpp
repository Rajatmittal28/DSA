// given k sorted arrays merge all of them in one array and that array also should be sorted 



// O(K*NLog(K*N))
// traverse all of the k arrays insert all elements in one array now sort newly created array



// second approch using priority queue t.c - O(KlogK) + (N*K(logK)) , s.c - O(N*K)  

class node{
    public:
        int data;
        int i;
        int j;
        node (int data,int row,int col){
            this->data = data;
            i = row;
            j = col;
        }
};

class compare {
    public:
        bool operator()(node *a,node *b){
            return a->data > b->data;
        }
};

vector<int> mergeKSortArrays(vector<vector<int>> &arr,int k){
    priority_queue<node *,vector<node *>, compare > pq;

    for(int i=0;i<k;i++){
        node *temp = new node(arr[i][0],i,0);
        pq.push(temp);
    }

    vector<int> ans;
    while(pq.size() > 0){
        int temp = pq.top();
        ans.push_back(temp->data);
        pq.pop();
        int i = temp->i;
        int j = temp->j;
        if(j+1 < arr[i].size()){
            node *next = new node(arr[i][j+1],i,j+1);
            pq.push(next);
        }
    }
    return ans;
}