// merge sort in array 
// ist method 
class Solution
{
    public:
    void merge(int arr[], int low, int mid, int high) {
        int left = low, right = mid+1, k = 0;
        int temp[high-low+1];
        while(left <= mid  && right <= high ){
            if(arr[left] < arr[right]){
                temp[k] = arr[left];
                left++;k++;
            }
            else {
                temp[k] = arr[right];
                k++;right++;
            }
        }
        while(left <= mid){
            temp[k] = arr[left];
            k++;left++;
        }
        while(right <= high){
            temp[k] = arr[right];
            k++;right++;
        }
        for(int i=low;i<=high;i++){
            arr[i] = temp[i-low];
        }    
    }
    void mergeSort(int arr[], int low, int high) {
        if(low >= high) return;
        int mid  = low + (high-low)/2;
        mergeSort(arr,low,mid);
        mergeSort(arr,mid+1,high);
        merge(arr,low,mid,high);
    }
};



// second method using vector
class Solution
{
    public:
    void merge(int arr[], int low, int mid, int high) {
        int left = low, right = mid+1;
        vector<int> temp;
        while(left <= mid  && right <= high ){
            if(arr[left] < arr[right]){
                temp.push_back(arr[left]);
                left++;
            }
            else {
                temp.push_back([right]);
                right++;
            }
        }
        while(left <= mid){
            temp.push_back(arr[left]);
            left++;
        }
        while(right <= high){
            temp.push_back([right]);
            right++;
        }
        for(int i=low;i<=high;i++){
            arr[i] = temp[i-low];
        }    
    }
    void mergeSort(int arr[], int low, int high) {
        if(low >= high) return;
        int mid  = low + (high-low)/2;
        mergeSort(arr,low,mid);
        mergeSort(arr,mid+1,high);
        merge(arr,low,mid,high);
    }
};



// 148. Sort List (merge sort in linklist)
// Given the head of a linked list, return the list after sorting it in ascending order.
class Solution {
public:
    ListNode* findMiddle(ListNode *head) {
        ListNode *slow = head;
        // start fast pointer from head's next to avoid some corner cases (need first mid when there are even number of nodes)
        ListNode *fast = head->next;               
        while(fast!=NULL && fast->next!=NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
    ListNode* merge(ListNode *a, ListNode *b) {
        if(!a && !b) return NULL;
        if(!a) return b;
        if(!b) return a;
        ListNode *head = NULL;
        if(a->val <= b->val) {
            head = a;
            head->next = merge(a->next, b);
        }
        else {
            head = b;
            head->next = merge(a, b->next);
        }
        return head;
    }
    ListNode* mergeSort(ListNode* head) {
        if(head==NULL || head->next==NULL) {
            return head;
        }
        ListNode *middle = findMiddle(head);
        ListNode *tNode = middle->next;
        middle->next = NULL;
        ListNode *a = mergeSort(head);
        ListNode *b = mergeSort(tNode);
        head = merge(a, b);
        return head;
    }
    ListNode* sortList(ListNode* head) {
        return mergeSort(head);
    }
};


// count inversion 
class Solution {
public:
    int merge(vector<int> &arr, int low, int mid, int high) {
        vector<int> temp; 
        int left = low;        
        int right = mid + 1;   

        //Modification 1: cnt variable to count the pairs:
        int cnt = 0;
        while (left <= mid && right <= high) {
            if (arr[left] <= arr[right]) {
                temp.push_back(arr[left]);
                left++;
            }
            else {
                temp.push_back(arr[right]);
                cnt += (mid - left + 1); //Modification 2
                right++;
            }
        }
        while (left <= mid) {
            temp.push_back(arr[left]);
            left++;
        }
        while (right <= high) {
            temp.push_back(arr[right]);
            right++;
        }
        for (int i = low; i <= high; i++) {
            arr[i] = temp[i - low];
        }
        return cnt; // Modification 3
    }

    int mergeSort(vector<int> &arr, int low, int high) {
        int cnt = 0;
        if (low >= high) return cnt;
        int mid = (low + high) / 2 ;
        cnt += mergeSort(arr, low, mid); 
        cnt += mergeSort(arr, mid + 1, high);
        cnt += merge(arr, low, mid, high);
        return cnt;
    }

    int numberOfInversions(vector<int>&a, int n) {
        // Count the number of pairs:
        return mergeSort(a, 0, n - 1);
    }
};


// 493. Reverse Pairs
// Given an integer array nums, return the number of reverse pairs in the array.
// A reverse pair is a pair (i, j) where 0 <= i < j < nums.length and nums[i] > 2 * nums[j].
class Solution {
public:
    void merge(vector<int> &arr, int low, int mid, int high) {
        vector<int> temp; 
        int left = low;     
        int right = mid + 1; 
        while (left <= mid && right <= high) {
            if (arr[left] <= arr[right]) {
                temp.push_back(arr[left]);
                left++;
            }
            else {
                temp.push_back(arr[right]);
                right++;
            }
        }
        while (left <= mid) {
            temp.push_back(arr[left]);
            left++;
        }
        while (right <= high) {
            temp.push_back(arr[right]);
            right++;
        }
        for (int i = low; i <= high; i++) {
            arr[i] = temp[i - low];
        }
    }
    int countPairs(vector<int> &arr, int low, int mid, int high) {
        int right = mid + 1;
        int cnt = 0;
        for (int i = low; i <= mid; i++) {
            while (right <= high && (long long)arr[i] > 2LL * arr[right]) 
                right++;
            // for every element of left subarray we are counting number of pairs from right subarray
            // then adding that much number in count every time [right - (mid+1)]
            // [6,13,21,25] [1,2,3,4,4,5,9,11,13]
            // for 6 - 1,2  -> count = right-(mid+1) 2  total count =2
            // now we can directly start checking form 3 bcoz 1,2 made pair with 6 so they will obv make with 13,21,25 also
            // for 13 - 1,2,3,4,4,5 -> count = right-(mid+1) = 6 -> totalcount = 8
            // for 21 --- count = 7 , totalcount = 15
            // for 25 --- count = 8, totalcount = 23   
            cnt += (right - (mid + 1));
        }
        return cnt;
    }
    int mergeSort(vector<int> &arr, int low, int high) {
        int cnt = 0;
        if (low >= high) return cnt;
        int mid = (low + high) / 2 ;
        cnt += mergeSort(arr, low, mid); 
        cnt += mergeSort(arr, mid + 1, high); 
        cnt += countPairs(arr, low, mid, high); 
        merge(arr, low, mid, high); 
        return cnt;
    }
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        if(n == 0 )  return 0;
        return mergeSort(nums , 0 , n - 1 );
    }
};


// 315. Count of Smaller Numbers After Self
// You are given an integer array nums and you have to return a new counts array. The counts array has the property where counts[i] is the number of smaller elements to the right of nums[i].
class Solution {
public:
    void merge(int left,int mid,int right,vector<pair<int,int>> &values,vector<int> &ans){
        vector<pair<int,int>> temp(right-left+1);
        int i = left , j = mid + 1 , k = 0;
        while(i<=mid && j<=right){
            if(values[i].first <= values[j].first){
                temp[k] = values[j];
                k++;j++;
            }
            else {
                ans[values[i].second] += right - j + 1;
                temp[k] = values[i];
                k++;i++;
            }
        }
        while(i <= mid){
            temp[k] = values[i];
            k++;i++;
        }
        while(j <= right){
            temp[k] = values[j];
            k++;j++;
        }
        for(int i=left; i<=right; i++)
            values[i] = temp[i-left];
    }
    void mergeSort(int left,int right,vector<pair<int,int>> &values,vector<int> &ans){
        if(left < right) {
            int mid = left + (right-left)/2;
            mergeSort(left,mid,values,ans);
            mergeSort(mid+1,right,values,ans);
            merge(left,mid,right,values,ans);
        }
    }
    vector<int> countSmaller(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>> values(n);
        for(int i=0;i<n;i++){
            values[i] = make_pair(nums[i],i);
        }
        vector<int> ans(n,0);
        mergeSort(0,n-1,values,ans);
        return ans;
    }
};

// 327. Count of Range Sum
// Given an integer array nums and two integers lower and upper, return the number of range sums that lie in [lower, upper] inclusive.
// Range sum S(i, j) is defined as the sum of the elements in nums between indices i and j inclusive, where i <= j.
class Solution {
public:
    int mergeSort(vector<long>& sum, int lower, int upper, int low, int high) {
        if(high-low <= 1) return 0;
        int mid = (low+high)/2, m = mid, n = mid, count =0;
        count = mergeSort(sum,lower,upper,low,mid) + mergeSort(sum,lower,upper,mid,high);
        for(int i =low; i< mid; i++) {
            while(m < high && sum[m] - sum[i] < lower) m++;
            while(n < high && sum[n] - sum[i] <= upper) n++;
            count += n - m;
        }
        inplace_merge(sum.begin()+low, sum.begin()+mid, sum.begin()+high);
        return count;
    }
    int countRangeSum(vector<int>& nums, int lower, int upper) {
        int len = nums.size();
        vector<long> sum(len + 1, 0);
        for(int i =0; i< len; i++) sum[i+1] = sum[i]+nums[i];
        return mergeSort(sum, lower, upper, 0, len+1);
    }
};

// Merge Sort is suitable for problems which look for some pairs i, j
// such that i < j, and nums[i], nums[j] satisfy some constraints.
// We can find such pairs during merge sort. In each recursion, before we merge two sorted subarrays, the i is in the left sorted subarray, and the j is in the right sorted subarray. So, we can just go through both sorted subarray to find the valid i and j pairs. As long as this step is O(n), the total time complexity would be O(n log n).

// [l, r) is the interval to be sorted
int sort_count(iterator l, iterator r) {
    if (r - l <= 1) return; 
    // step 1. find the middle
    iterator m = l + (r - l) / 2;
    // step 2. sort left and right subarray
    int count = sort_count(l, m) + sort_count(m, r);
    /* step 3. write your code here for counting the pairs (i, j).*/
            
    // step 4. call inplace_merge to merge
    inplace_merge(l, m, r);
    return count;
}


// some more same concept based questions 
// https://leetcode.com/problems/count-of-smaller-numbers-after-self/discuss/138154/The-C%2B%2B-merge-sort-template-for-pairs-'i'-'j'-problem
// https://leetcode.com/problems/count-of-smaller-numbers-after-self/discuss/384514/Detailed-Analysis-of-Merge-Sort-Solution-and-Binary-Index-Tree-Solution-for-similar-problems


