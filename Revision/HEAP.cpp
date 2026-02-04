// if want to apply heapify on some index i then it is necessary that its left subtree and right subtree were already heaps. 
// max heap - root value will be greater from both childs
// min heap - root value will be smaller from both childs

// bulid heap data structure (here max heap)
// In STL priority_queue is a max heap :- priority_queue<int> mxheap;
// t.c.-O(nlogn) n-> loop for n elements and logn-> for heapify so nlogn is total time complexity
// insert and delete operations 
// for maxheapify t.c. - O(logN)

void upHeapify(vector<int> &hT, int index){
    if(index==0) return;
    int parentIndex = (index-1)/2;
    if(hT[index] > hT[parentIndex]){
        swap(hT[parentIndex],hT[index]);
        upHeapify(hT,parentIndex);
    }
}
void downHeapify(vector<int> &hT, int i) {
    int size = hT.size();
    int largest = i;
    int leftChildIndex = 2 * i + 1;
    int rightChildIndex = 2 * i + 2;
    if (leftChildIndex < size && hT[leftChildIndex] > hT[largest])
        largest = leftChildIndex;
    if (rightChildIndex < size && hT[rightChildIndex] > hT[largest])
        largest = rightChildIndex;
    if (largest != i) {
        swap(hT[i], hT[largest]);
        downHeapify(hT, largest);
    }
}
void insert(vector<int> &hT, int newNum) {
    hT.push_back(newNum);
    upHeapify(hT, hT.size()-1);
}

void deleteNode(vector<int> &hT, int num) {
    int size = hT.size(),i;
    for (i = 0; i < size; i++) {
        if (num == hT[i])
        break;
    }
    if (i == size) return;  // num not found
    swap(hT[i], hT[size - 1]);
    hT.pop_back();
    downHeapify(hT, i);
}
int main()
{
    vector<int> heapTree;
    insert(heapTree, 3);
    insert(heapTree, 4);
    insert(heapTree, 9);
    deleteNode(heapTree, 4);
}


// bulid heap data structure (here min heap)
// In STL priority_queue is a min heap :- priority_queue<int,vector<int>,geater<int>> minheap;
// t.c.-O(nlogn) n loop for n elements and logn for heapify so nlogn is total time complexity
// insert and delete operations 
// for minheapify t.c. - O(logN)

void upHeapify(vector<int>&hT, int index){
    if(index==0) return;
    int parentIndex = (index-1)/2;
    if(heap[parentIndex] > heap[index]){
        swap(heap[parentIndex],heap[index]);
        upHeapify(hT, parentIndex);
    }
}
void downHeapify(vector<int> &hT, int i) { 
    int n = arr.size();
	int smallest = i; 
	int leftChildIndex = 2 * i + 1;  
	int rightChildIndex = 2 * i + 2;  
	if (leftChildIndex < n && hT[leftChildIndex] < hT[smallest]) 
		smallest = leftChildIndex; 
	if (rightChildIndex < n && hT[rightChildIndex] < hT[smallest]) 
		smallest = rightChildIndex; 
	if (smallest != i) { 
		swap(hT[i], hT[smallest]); 
		downHeapify(hT, smallest); 
	} 
} 
// insert new element in heap at last pos then call minHeapify 
void insert(vector<int> &hT, int newNum) {
    hT.push_back(val);
    upHeapify(hT, heap.size()-1);
}
// delete element from last so first swap value with last element then pop from array(deleting) and call minHeapify 
void deleteNode(vector<int> &hT, int num) {
    int size = hT.size(),i;
    for (i = 0; i < size; i++) {
        if (num == hT[i])
        break;
    }
    if (i == size) return;  // not found
    swap(hT[i], hT[size - 1]);
    hT.pop_back();
    downHeapify(hT, i);
}
int main()
{
    vector<int> heapTree;
    insert(heapTree, 3);
    insert(heapTree, 4);
    insert(heapTree, 9);
    deleteNode(heapTree, 4);
}





// convert array to max heap time complexity - O(N) complex maths proof but it is O(N) 
void maxHeapify(int arr[], int i)
{
    int n = arr.size();
	int largest = i;   
	int l = 2 * i + 1; 
	int r = 2 * i + 2; 
	if (l < n && arr[l] > arr[largest])
		largest = l;
	if (r < n && arr[r] > arr[largest])
		largest = r;
	if (largest != i) {
		swap(arr[i], arr[largest]);
		maxHeapify(arr, largest);
	}
}
// We start from the last non-leaf node (i.e., (n/2) - 1) because:
// Leaf nodes already satisfy the heap property (they have no children, so nothing to compare).
// Heapifying leaf nodes is redundant — it wastes time and has no effect
void buildHeap(int arr[], int n) {
	// Index of last non-leaf node
	int startIdx = (n / 2) - 1;
	// Perform reverse level order traversal from last non-leaf node and call maxHeapify for each node
	for (int i = startIdx; i >= 0; i--) {
		maxHeapify(arr, i);
	}
}
int main()
{
	int arr[] = { 1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17 };
	int n = sizeof(arr) / sizeof(arr[0]);
	buildHeap(arr, n);
}


// NOTE : here we can see if were pushing elements one by one then T.C. for heap creation was - O(NLogN)
// but if push all elements in vector first and then create heap by that vector T.C. - O(N)


// Convert array to min heap  O(N) time complexity 
void minHeapify(int arr[], int i)  { 
    int n = arr.size();
	int smallest = i; 
	int l = 2 * i + 1;  
	int r = 2 * i + 2;  
	if (l < n && arr[l] < arr[smallest]) 
		smallest = l; 
	if (r < n && arr[r] < arr[smallest]) 
		smallest = r; 
	if (smallest != i) { 
		swap(arr[i], arr[smallest]); 
		minHeapify(arr, smallest); 
	} 
} 
// We start from the last non-leaf node (i.e., (n/2) - 1) because:
// Leaf nodes already satisfy the heap property (they have no children, so nothing to compare).
// Heapifying leaf nodes is redundant — it wastes time and has no effect
void buildHeap(int arr[], int n) {
	// Index of last non-leaf node
	int startIdx = (n / 2) - 1;
	// Perform reverse level order traversal from last non-leaf node and call maxHeapify for each node
	for (int i = startIdx; i >= 0; i--) {
		minHeapify(arr, i);
	}
}
int main() 
{ 
	int arr[] = { 1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17}; 
	n = sizeof(arr) / sizeof(arr[0]); 
	buildHeap(arr,n);
} 





// given an array check is this array represents a heap(max heap) or not
// (also we can do for min heap also by doing just some changes in if conditions < to >)
bool isMaxHeap(int arr[],int n)
{
    // check all non leaf nodes (non leaf nodes range is from 0th index to n/2 th index)
    // just check for non leaf nodes bcoz leaf nodes always satisfy heap properties
    for(int i=0;i<n/2;i++){
        if(2*i+1 < n){
            if(arr[i] < arr[2*i+1]) 
                return false;
        }
        if(2*i+2 < n){
            if(arr[i] < arr[2*i+2]) 
                return false;
        }
    }
    return true;
}




// convert a bst into min heap (here heap is in tree form)
// bcoz here we are first getting data from bst by doing its inorder(we can get sorted data of bst by its inorder) so then we have a sorted array hence this question is simply bulid heap from sorted array
// min heap properties
// 1. root->data < root->left->data && root->data < root->right->data
// 2. it shuold be complete binary tree(all level full by child)(last level can be empty from right side bcoz we need tree fill by left side)
// given tree is also a complete binary tree so we dont need to think about second property

void getdata(struct node *root,vector<int> &vs){
    if(root==NULL) return;
    getdata(root->left,vs);
    vs.push_back(root->data);
    getdata(root->right,vs);
}
// preorder traversal for makeheap bcoz of ist property of min heap
// in sorted data we make first element as root then we can make next two elements as left child and right child(and both have big values bcoz data is laready sorted so ist property satisfy)
// so (root left right) this is what exatly we  do by preorder so use preorder is better
void makeheap(struct node *root,vector<int> &vs,int &ind){
    if(root==NULL) return;
    root->data = vs[ind++];
    makeheap(root->left,vs,ind);
    makeheap(root->right,vs,ind);
}
int main()
{
    // given a root of a bst 
    vector<int> vs;
    getdata(root,vs);
    int ind=0;
    makeheap(root,vs,ind);
}



// convert a bst into max heap (here heap is in tree form)
// bcoz here we are first getting data from bst by doing its inorder(we can get sorted data of bst by its inorder) so then we have a sorted array hence this question is simply bulid heap from sorted array
// max heap properties
// 1. root->data > root->left->data && root->data > root->right->data
// 2. it shuold be complete binary tree(all level full by child)(last level can be empty from right side bcoz we need tree fill by left side)
// given tree is also a complete binary tree so we dont need to think about second property
void getdata(struct node *root,vector<int> &vs){
    if(root==NULL) return;
    getdata(root->left,vs);
    vs.push_back(root->data);
    getdata(root->right,vs);
}
// postorder traversal for makeheap bcoz of ist property of max heap
// first go in left and right then make root (sorted data so further elements will definetly have larger values)
// so (left right root) this is what exatly we  do by postorder so use postorder is better

// method 1
void makeheap1(struct node *root,vector<int> &vs,int &ind) {
    if(root==NULL) return;
    makeheap(root->left,vs,ind);
    makeheap(root->right,vs,ind);
    root->data = vs[ind++];
}

// method 2 (from reverse side )
void makeheap2(struct node *root,vector<int> &vs,int &ind) {
    if(root==NULL) return;
    root->data = vs[ind--];
    makeheap(root->right,vs,ind);
    makeheap(root->left,vs,ind);
}

int main()
{
    // given a root of a bst 
    vector<int> vs;
    getdata(root,vs);
    int ind1=0;
    makeheap1(root,vs,ind1);
    int ind2 = vs.size()-1;
    makeheap2(root,vs,ind2);
}



// min priority queue implementation as heap 
// we have to acheive these operation with these given time complexity to make a priority_queue using heap 
// Insert - O(logn), Remove - O(logn), FindTop/PeekElement - O(1)
// there are 2 properties of heap 
// 1. heap order property in this we have to maintain parent's priority higher then both childs this helps us to maintain findtop element operation time complexity 
// 2. complete binary tree property we have to insert a new value at left most possible place in heap tihs helps us to maintain insert and remove operations time complexity

class priorityQueueUsingHeap
{
private:
    vector<int> heap;
public:
    void upHeapify(int i){
        if(i==0) return;
        int pi = (i-1)/2;
        if(heap[pi] > heap[i]){
            swap(heap[pi],heap[i]);
            upHeapify(pi);
        }
    }
    void insert(int val){
        heap.push_back(val);
        upHeapify(heap.size()-1);
    }
    // minheapify or downheapify
    void downHeapify(int pi){
        int smallest = pi;
        int li = 2*pi + 1;
        if(li<heap.size() && heap[smallest] > heap[li])   
            smallest=li;
        int ri = 2*pi+2;
        if(ri<heap.size() && heap[smallest] > heap[ri])   
            smallest=ri;
        if(smallest != pi){
            swap(heap[pi],heap[smallest]);
            downHeapify(smallest);
        }
    }
    int remove(){
        if(heap.size()==0) return -1;
        swap(heap[0],heap[heap.size()-1]);
        int val = heap[heap.size()-1];
        heap.pop_back();
        downHeapify(0);
        return val;
    }
    int peek(){
        if(heap.size()==0) return -1;
        else               return heap[0];
    }   
    int size(){
        return heap.size();
    }
};

// max priority queue implementaion using heap 
// we have to acheive these operation with these given time complexity to make a priority_queue using heap 
// Insert - O(logn), Remove - O(logn), FindTop/PeekElement - O(1)
// there are 2 properties of heap 
// 1. heap order property in this we have to maintain parent's priority higher then both childs this helps us to maintain findtop element operation time complexity 
// 2. complete binary tree property we have to insert a new value at left most possible place in heap tihs helps us to maintain insert and remove operations time complexity

class priorityQueueUsingHeap
{
private:
    vector<int> heap;
public:
    void upHeapify(int i){
        if(i==0) return;
        int pi = (i-1)/2;
        if(heap[pi] < heap[i]){
            swap(heap[pi],heap[i]);
            upHeapify(pi);
        }
    }
    void insert(int val){
        heap.push_back(val);
        upHeapify(heap.size()-1);
    }
    // maxheapify or downheapify
    void downHeapify(int pi){
        int largest = pi;
        int li = 2*pi + 1;
        if(li<heap.size() && heap[largest] < heap[li])   
            largest=li;
        int ri = 2*pi+2;
        if(ri<heap.size() && heap[largest] < heap[ri])   
            largest=ri;
        if(largest != pi){
            swap(heap[pi],heap[largest]);
            downHeapify(largest);
        }
    }
    int remove(){
        if(heap.size()==0) return -1;
        swap(heap[0],heap[heap.size()-1]);
        int val = heap[heap.size()-1];
        heap.pop_back();
        downHeapify(0);
        return val;
    }
    int peek(){
        if(heap.size()==0) return -1;
        else               return heap[0];
    }   
    int size(){
        return heap.size();
    }
};


// heap sort time complexity = O(NlogN)
// first bulid a max heap or min heap - bulid heap O(N)
// algo :- pop out top element (it is biggest in heap) swap it with last element and call heapify till n-1 th element bcoz array will become sort from last index 
// then again pop out top element (this time it is second largest) swap it with second last element and call heapify till n-2 th element 
// this is how pop out and swap with n-i th element and call heapify till n-i th element
// finally array will be sorted ...
void maxHeapify(int arr[], int n, int i) {
	int largest = i;   
	int l = 2 * i + 1; 
	int r = 2 * i + 2; 
	if (l < n && arr[l] > arr[largest])
		largest = l;
	if (r < n && arr[r] > arr[largest])
		largest = r;
	if (largest != i) {
		swap(arr[i], arr[largest]);
		maxHeapify(arr, n, largest);
	}
}
void buildHeap(int arr[], int n) {
    // call from last non leaf node to start nodes
	for (int i = (n/2)-1; i >= 0; i--) {
		maxHeapify(arr, n, i);
	}
}
void heapSort(int arr[],int n) {
    // buliding heap
    buildHeap(arr,n);
    //One by one extract an element from heap
    for (int i = n - 1; i >= 0; i--) {
        // swapping top most element with current last
        swap(arr[0], arr[i]);
        // calling maxHeapify till current last
        maxHeapify(arr, i, 0);
    }
}


// convert min heap to max heap 
void MaxHeapify(int arr[], int i, int n) {
	int l = 2*i + 1;
	int r = 2*i + 2;
	int largest = i;
	if (l < n && arr[l] > arr[largest])
		largest = l;
	if (r < n && arr[r] > arr[largest])
		largest = r;
	if (largest != i)
	{
		swap(arr[i], arr[largest]);
		MaxHeapify(arr, largest, n);
	}
}
void convertMaxHeap(int arr[], int n) {
	// Start from bottom most and right most internal node and heapify all internal modes in bottom up way
	for (int i = (n-1)/2; i >= 0; --i)
		MaxHeapify(arr, i, n);
}
int main()
{
	// array representing Min Heap
	int arr[] = {3, 5, 9, 6, 8, 20, 10, 12, 18, 9};
	int n = sizeof(arr)/sizeof(arr[0]);
	convertMaxHeap(arr, n);
}


// merge 2 max heaps 
// Given two binary max heaps as arrays, merge the given heaps to form a new max heap.
class Solution{
    public:
    void heapify(vector<int>&ans,int n,int i){
        int large=i;
        int left=2*i+1;
        int right=2*i+2;
        if(left < n && ans[large] < ans[left]){
           large=left;
        }
        if(right < n && ans[large] < ans[right]){
           large = right;
        }
        if(large != i){
           swap(ans[large],ans[i]);
           heapify(ans,n,large);
        }
    }
    vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
        vector<int>ans;
        for(auto i:a)
          ans.push_back(i);
        for(auto i:b)
           ans.push_back(i);
        int k=ans.size();
        for(int i=(k/2)-1;i>=0;i--){
           heapify(ans,k,i);
        }
        return ans;
    }
};


// kth smallest element
// given a array and a integer k find kth smallest element in given array 
// ist method -> sort the array and find kth element O(NlogN)
// 2nd method use max heap O(K)
int findKthSmallest(vector<int>& nums, int k) {
    priority_queue<int> maxHeap;
    int n = nums.size();
    for(int i=0;i<n;i++){
        maxHeap.push(nums[i]);
        if(maxHeap.size()>k)
            maxHeap.pop();
    }
    return maxHeap.top();
}

// kth largest element
// given a array and a integer k find kth largest element in given array 
// ist method -> sort the array and find kth larest element O(NlogN)
// 2nd method use min heap O(K)
int findKthLargest(vector<int>& nums, int k) {
    priority_queue<int,vector<int>,greater<int>> minHeap;
    int n = nums.size();
    for(int i=0;i<n;i++){
        minHeap.push(nums[i]);
        if(minHeap.size()>k)
            minHeap.pop();
    }
    return minHeap.top();
}

// topKFreq elements 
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


// freqSort 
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

// k closet elements 
// given an array and a value x and a integer k find k closet element of x 
// closet = difference of element and x should be minimum
// find k smallest element which have min diff so make a pair and heap will adjust its property based on first value of pair 
// first value should be diff so heap will have max diff at top so pop them and we will have smallest diff element in the end 
vector<int> kClosetElement(vector<int> &arr,int x,int k){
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


// k closet elements to origin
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

// min cost of ropes problem
// There are given N ropes of different lengths, we need to connect these ropes into one rope. The cost to connect two ropes is equal to sum of their lengths. The task is to connect the ropes with minimum cost.
long long minCost(long long arr[], long long n) {
    priority_queue<long,vector<long>,greater<long>>q;
    for(int i=0;i<n;i++)
        q.push(arr[i]);
    long long cost=0;
    while(q.size()>=2){
        long long a=q.top();
        q.pop();
        long long b=q.top();
        q.pop();
        cost=cost+a+b;
        q.push(a+b);
    }
    return cost;
}

// k th largest subarray sum  
// given array in all subarray's sum's find k th largest sum 
// find all sums of all subarrays O(N^2) store in vector and sortO(LlogL) (L=length of vector) and return kth largest element
int kThLargestSubarraySum(vector<int> &arr,int k){
    int n = arr.size();
    priority_queue<int,vector<int>,greater<int>> minHeap;
    for(int i=0;i<n;i++){
        int sum = 0;
        for(int j=i;j<n;j++){
            sum += arr[j];
            if(minHeap.size() < k) 
                minHeap.push(sum);
            else {
                if(sum > minHeap.top()){
                    minHeap.pop();
                    minHeap.push(sum);
                }
            }
        }
    }
    return minHeap.top();
}

// sort a k sorted array 
// given a k sorted array (k sorted -> a element can be present from (i-k)th index to (i+k)th index in k sorted array where i=index of that element in purely sorted array) sort this array 
// ist approach (NlogN)
// (NlogK) ith index value = k range smallest value so find k range smallest value min priority queue and put top value at ith index and move on and in the end put all elements of queue in array
// Input: n=6, arr[] = {3, 2, 1, 5, 6, 4}, k = 2
void sortAKSortedArray(vector<int> &arr,int k){
    int n = arr.size();
    priority_queue<int,vector<int>,greater<int>> minHeap;
    int j = 0;
    for(int i=0;i<n;i++){
        minHeap.push(arr[i]);
        if(minHeap.size() > k){
            arr[j] = minHeap.top();
            minHeap.pop();
            j++;
        }
    }
    while(minHeap.size()>0){
        j++;
        arr[j] = minHeap.top();
        minHeap.pop();
    }
    // now array is sorted 
}

// 767. Reorganize String
// Given a string s, rearrange the characters of s so that any two adjacent characters are not the same.
// Return any possible rearrangement of s or return "" if not possible.
class Solution {
public:
    string reorganizeString(string S) {
        string res="";
        unordered_map<char,int> mp;
        priority_queue<pair<int,char>>pq;
        for(auto s: S)
            mp[s]+=1;
        for(auto m: mp)
            pq.push(make_pair(m.second,m.first));
        while(pq.size()>1){
            auto top1= pq.top();
            pq.pop();
            auto top2 = pq.top();
            pq.pop();
            res+=top1.second;
            res+=top2.second;
            top1.first -=1;
            top2.first -= 1;
            if(top1.first > 0) pq.push(top1);
            if(top2.first > 0) pq.push(top2);
        }
        if(pq.size() > 0){
            if(pq.top().first > 1)  return ""; 
            else   res += pq.top().second;
        }
        return res;
    }
};

// 871. Minimum Number of Refueling Stops
// A car travels from a starting position to a destination which is target miles east of the starting position.
// There are gas stations along the way. The gas stations are represented as an array stations where stations[i] = [positioni, fueli] indicates that the ith gas station is positioni miles east of the starting position and has fueli liters of gas.
// The car starts with an infinite tank of gas, which initially has startFuel liters of fuel in it. It uses one liter of gas per one mile that it drives. When the car reaches a gas station, it may stop and refuel, transferring all the gas from the station into the car.
// Return the minimum number of refueling stops the car must make in order to reach its destination. If it cannot reach the destination, return -1.
// Note that if the car reaches a gas station with 0 fuel left, the car can still refuel there. If the car reaches the destination with 0 fuel left, it is still considered to have arrived.
// Input: target = 100, startFuel = 10, stations = [[10,60],[20,30],[30,30],[60,40]] Output: 2  
class Solution {
public:
    int minRefuelStops(int target, int startFuel, vector<vector<int>>& stations) {
        if(startFuel>=target) return 0;
        if(stations.size() == 0) return -1;
        if(startFuel<stations[0][0]) return -1;
        int ans = 0;
        priority_queue<int> pq;
        int i=0;
        int size = stations.size();
        while(startFuel < target){
            while(i<size && stations[i][0] <= startFuel){
                pq.push(stations[i][1]);
                i++;
            }        
            if(pq.size()==0 && startFuel<target) return -1;
            if(startFuel < target) {
                startFuel += pq.top();
                pq.pop();
                ans++;
            }  
        }
        return ans;
    }
};

// 1642. Furthest Building You Can Reach
// You are given an integer array heights representing the heights of buildings, some bricks, and some ladders.
// You start your journey from building 0 and move to the next building by possibly using bricks or ladders. While moving from building i to building i+1 (0-indexed),
// If the current building's height is greater than or equal to the next building's height, you do not need a ladder or bricks.
// If the current building's height is less than the next building's height, you can either use one ladder or (h[i+1] - h[i]) bricks.
// Return the furthest building index (0-indexed) you can reach if you use the given ladders and bricks optimally.


// logic - use bricks when diff is min bt buildings 
// first using all the ladders & store diff, and when ladders = 0 then will start using bricks but will check in storage if we used ladders for some min diff if yes then there use bricks and now use ladders 
class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        priority_queue<int, vector<int>,greater<int>> pq;
        int ind = 0;
        // first using all the ladders and storing the diff
        while(ladders>=0 && ind+1<heights.size()) {
            if(heights[ind+1] <= heights[ind]) ind++;
            else {
                if(ladders==0) break;
                pq.push(heights[ind+1]-heights[ind]);
                ladders--;
                ind++;
            } 
        }
        while(ind+1<heights.size()) {
            if(heights[ind+1] <= heights[ind]) ind++;
            else {
                // now if we have used ladders where diff is less then current diff then use bricks there so bricks-=top element
                // top will always have min bcoz we used min heap
                int need =  heights[ind+1] - heights[ind];
                if(pq.size()>0 && pq.top() < need) {
                    bricks -= pq.top();
                    // here we have used all bricks and ladders already used so break
                    if(bricks<0) break;
                    pq.pop();
                    pq.push(need);
                    ind++;
                }
                // if current diff is smaller then use bricks directly 
                else {
                    if(bricks >= need) {
                        bricks -= need;
                        ind++;
                    }
                    else break;
                }
            }
        }
        return ind;
    }
};

// solution 2 
class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        int building = 0;
        priority_queue<int,vector<int>,greater<int>> laddersHeap;
        int n = heights.size();
        for(int i=0;i<n-1;i++){
            int diff = heights[i+1] - heights[i];
            if(diff <= 0) building++;
            else {
                if(ladders > 0){
                    ladders--;
                    laddersHeap.push(diff);
                    building++;
                }
                else {
                    int need = diff;
                    if(laddersHeap.size() > 0 && diff > laddersHeap.top()){
                        need = laddersHeap.top();
                        laddersHeap.pop();
                        laddersHeap.push(diff);
                        
                    }
                    if(bricks >= need){
                        bricks -= need;
                        building++;
                    }
                    else break;
                }
                
            }
        }
        return building;
    }
};



// merge k sorted arrays
// given k sorted arrays merge all of them in one array and that array also should be sorted 
// O(K*NLog(K*N))
// traverse all of the k arrays insert all elements in one array now sort newly created array
// second approch using priority queue t.c - O(KlogK) + (N*K(logK)) , s.c - O(N*K)  
// also can do by making minheap by pair<int,pair<int,int>> but here by class method 
vector<int> mergeKSortedArrays(vector<vector<int>> &arr, int k) {
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<>> pq;

    for (int i = 0; i < k; i++) {
        if (!arr[i].empty()) {
            pq.push({arr[i][0], {i, 0}});
        }
    }

    vector<int> ans;
    while (!pq.empty()) {
        auto top = pq.top();
        pq.pop();
        int val = top.first;
        int row = top.second.first;
        int col = top.second.second;

        ans.push_back(val);

        if (col + 1 < arr[row].size()) {
            pq.push({arr[row][col + 1], {row, col + 1}});
        }
    }
    return ans;
}


// merge k sorted linklist 
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class cmp {
    public:
    bool operator()(ListNode* a,ListNode* b){
        return a->val > b->val ;
    }
};
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*,vector<ListNode*>,cmp> minheap;
        for(int i=0;i<lists.size();i++){
            if(lists[i]!=NULL)
                minheap.push(lists[i]);
        }
        ListNode *dummyNode = new ListNode(-1);
        ListNode *ptr = dummyNode;
        while(minheap.size()){
            ListNode *temp = minheap.top();
            minheap.pop();
            ptr->next=temp;
            ptr=ptr->next;
            if(temp->next!=NULL)
                minheap.push(temp->next);
        }
        return dummyNode->next;
    }
};


// Given two integer array A and B of size N each. A sum combination is made by adding one element from array A and another element of array B.
// Return the maximum K valid sum combinations from all the possible sum combinations. Note : Output array must be sorted in non-increasing order
// Input: N = 2 K = 2 A [ ] = {3, 2} B [ ] = {1, 4} Output: {7, 6}
// Explanation:  7 -> (A : 3) + (B : 4)  , 6 -> (A : 2) + (B : 4)
class Solution {
  public:
    vector<int> maxCombinations(int N, int K, vector<int> &A, vector<int> &B) {
        sort(A.begin(), A.end(), greater<int>());
        sort(B.begin(), B.end(), greater<int>());
        priority_queue<pair<int, pair<int, int>>> maxHeap;
        set<pair<int, int>> visited;
        maxHeap.push({A[0] + B[0], {0, 0}});
        visited.insert({0, 0});
        vector<int> result;
        while (K-- && !maxHeap.empty()) {
            auto top = maxHeap.top();
            maxHeap.pop();

            int sum = top.first;
            int i = top.second.first;
            int j = top.second.second;

            result.push_back(sum);

            // Next pair in A (i+1, j)
            if (i + 1 < N && visited.find({i + 1, j}) == visited.end()) {
                maxHeap.push({A[i + 1] + B[j], {i + 1, j}});
                visited.insert({i + 1, j});
            }
            // Next pair in B (i, j+1)
            if (j + 1 < N && visited.find({i, j + 1}) == visited.end()) {
                maxHeap.push({A[i] + B[j + 1], {i, j + 1}});
                visited.insert({i, j + 1});
            }
        }
        return result;      
    }
};


// leetcode 295. Find Median from Data Stream (keerti purswani video)
// 1,2,3,4,5,6  - median = 3.5 => 2 halfs (1,2,3) all less then 3.5  , (4,5,6) all greater then 3.5
// 1,2,3,4,5,6,7 - median = 4 => 4 dividing array into 2 parts (1,2,3) all less then 4, and (5,6,7) all greather then 4
// we will try to store data in 2 diff data strcutures (max heap and min heap) and will try to find median by top element of both DS
// we will try to put smaller elements (1,2,3)/(1,2,3,4) in maxheap so we can get greatest element at top (3/4)
// and try to put bigger values (4,5,6)/(5,6,7) in minheap so can get smallest value at top (4/5)
// and bcoz we need middle value the diff of sizes in between both heaps should always be 1 in that case only when we take top we will get middle elements 
class MedianFinder {
public:
    MedianFinder() {}
    priority_queue<int> maxheap;
    priority_queue<int,vector<int>,greater<int>> minheap;
    void addNum(int num) {
        // so first just push element if maxheap empty or have bigger value at top push into maxheap bcoz we want smaller values in maxheap
        if(maxheap.empty() || maxheap.top() > num) 
            maxheap.push(num); 
        // else push into minheap
        else 
            minheap.push(num);

        // now we have to keep size diff as 1 alwaays so whichever heap has greater size we will pop from that and push into other

        // if maxheap has more element pop the top element and push into minheap
        if(maxheap.size() > minheap.size()+1){
            minheap.push(maxheap.top());
            maxheap.pop();
        }
        // now same for minheap if it has more values then pop the top and push into maxheap
        else if(minheap.size() > maxheap.size()+1){
            maxheap.push(minheap.top());
            minheap.pop();
        }
    }
    double findMedian() {  

        // now find median if both have same sizes mean even length array then we find median by (sum of both mid/2)
        // so here mid elements are top of both heaps so we will take top from both sum them and divide by 2
        if(maxheap.size() == minheap.size()){
            int val = maxheap.top() + minheap.top();
            return double(val/2.0);
        }

        else { 
            // else odd length array then median is middle element
            // middle here will be at top whichever heap has greater element or bigger size

            // so if maxheap have more elements then take top from maxheap
            if(maxheap.size() > minheap.size()){
                return maxheap.top();
            }
            // otherwise minheap will have more elements then take top from minheap
            else {
                return minheap.top();
            }
        }
    }
};



// is binary tree heap 
// given a binary tree check is this heap(maxheap here) or not
class Solution {
  public:
    bool isCBT(struct Node* root, int index, int nodeCount) {
       if(root == NULL)       return true;
       if(index >= nodeCount) return false;
       else {
           bool left = isCBT(root->left, 2*index + 1, nodeCount);
           bool right = isCBT(root->right, 2*index + 2, nodeCount);
           return (left && right); 
        }
    }
    bool isMaxOrder(struct Node* root) {
       if(root->left == NULL && root->right == NULL) return true;
       if(root->right == NULL)
           return (root->data > root->left->data);
       else
           return ( (root->data > root->left->data) && (root->data > root->right->data) && isMaxOrder(root->left) && isMaxOrder(root->right) );   
    }
    int nodeCount(struct Node* root) {
       if(root == NULL) return 0;
       return 1 + nodeCount(root->left) + nodeCount(root->right);
    }
    bool isHeap(struct Node* root) {
        int index = 0;
        int totalCount = nodeCount(root);
        if(isCBT(root, index, totalCount ) && isMaxOrder(root))
           return true;
        else
           return false;
    }
};

// find minimum range in sorted arrays
// given k sorted vectors find a range such that it should contain at least one value from each vector and range should be minimum 
// Input: nums = [[4,10,15,24,26],[0,9,12,20],[5,18,22,30]] Output: [20,24]
class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> minHeap;
        int currentMax = INT_MIN;

        // Initialize heap with first element from each list
        for (int i = 0; i < nums.size(); i++) {
            int val = nums[i][0];
            minHeap.push({val, {i, 0}});
            currentMax = max(currentMax, val);
        }

        // Store the best range found
        int rangeStart = minHeap.top().first;
        int rangeEnd = currentMax;
        int minRange = currentMax - minHeap.top().first;

        // Start processing
        while (minHeap.size()>0) {
            auto [val, pos] = minHeap.top();
            minHeap.pop();
            int row = pos.first;
            int col = pos.second;

            // Update the best range if needed
            if (currentMax - val < minRange) {
                minRange = currentMax - val;
                rangeStart = val;
                rangeEnd = currentMax;
            }
            // Move to the next element in the same list
            if (col + 1 < nums[row].size()) {
                int nextVal = nums[row][col + 1];
                minHeap.push({nextVal, {row, col + 1}});
                currentMax = max(currentMax, nextVal);
            } 
            else {
                // If one list is exhausted, we can't form a valid range anymore
                break;
            }
        }
        return {rangeStart, rangeEnd};
    }
};
