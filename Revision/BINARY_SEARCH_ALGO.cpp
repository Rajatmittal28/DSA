// binary search if given array is sorted in increasing order
int binarySearch1(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid]==value) 
            return mid;
        else if(arr[mid] > value)
            end = mid-1;
        else    
            start = mid+1;
    }
    return -1;
}

// binary search if given array is sorted in decreasing order
int binarySearch2(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    while (start <= end){
        int mid = start + (end-start)/2;
        if(arr[mid] == value)   
            return mid;
        else if(arr[mid] > value)
            start = mid+1;
        else    
            end = mid-1;
    }
    return -1;
}

// given a sorted array dont know in which order (increasing order or decreasing order) and a value we have to check is that value present or not in given array if present then return its index else return -1
int orderAgnostic(int arr[],int n,int value)
{
    if(n==1) {
        if(arr[0]==value) return 0;
        else              return -1;
    }
    else {
        //if array is sorted in increasing order
        if(arr[0] < arr[n-1])
            return binarySearch1(arr,n,value); 
        // means array is sorted in decreasing order
        else               
            return binarySearch2(arr,n,value);
    }
}

// find first occ of a value in a sorted array
// for first occ we need to find in left part again so store that mid in ans and search in left part
int firstOcc(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    int ans = -1;
    while(start<=end){
        int mid = start + (end - start)/2;
        if(arr[mid] == value){
            ans = mid;
            end = mid-1;
        }
        else if(arr[mid] > value)
            end = mid-1;
        else    
            start = mid+1;
    } 
    return ans;
}

// find last occ of a value in a sorted array
// for last occ we need to find in right part again so store that mid in ans and search in right part
int lastOcc(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    int ans = -1;
    while(start<=end){
        int mid = start + (end - start)/2;
        if(arr[mid] == value){
            ans = mid;
            start = mid+1;
        }
        else if(arr[mid] > value)
            end = mid-1;
        else    
            start = mid+1;
    } 
    return ans;
} 

// given a sorted array and a value find the occurences of that value in given sorted array else return 0
int countOcc(int arr[],int n,int value)
{
    int firstocc = firstOcc(arr,n,value);
    int lastocc = lastOcc(arr,n,value);
    int ans = lastocc - firstocc + 1;
    return ans;
}

// floor value means greatest value in all smaller values from given value
// 1 2 3 4 8 9 9 9 10 floor(5) = 4 floor(4) = 4 
int findFloor(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    int ans;
    while(start <= end ){
        int mid = start + (end-start)/2;
        if(arr[mid] == value)
            return arr[mid];
        if (arr[mid] < value) {    
            ans = arr[mid];
            start = mid+1;
        }
        else if(arr[mid] > value)
            end = mid-1;
    }
    return ans;
}

// ceil value means smallest value in all bigger values from given value
// 1 2 3 4 8 9 9 9 10 ceil(5) = 8  ceil(8) = 8
int findCeil(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    int ans;
    while(start <= end ){
        int mid = start + (end-start)/2;
        if(arr[mid] == value)
            return arr[mid];
        if (arr[mid] < value) 
            start = mid+1;
        else if(arr[mid] > value){      
            ans = arr[mid];
            end = mid-1;
        }
    }
    return ans;
}

// given a sorted array and a key find a element from array such that if we do abs(element-key) then we will get minimum value 
// ans will be min of two possible values that two possible values are two nearest values of that key  after that values difference will increase always
// means first value is greatest in all smaller values means floor and second value is smallest in all bigger values means ceil 
int miniDiffElement(int arr[],int n,int key)
{
    int start = 0;
    int end = n-1;
    int floor = findFloor(arr,n,key);
    int ceil  =  findCeil(arr,n,key);
    int ans = min(abs(key-floor),abs(ceil-key));
    return ans;
}

// we are given a number we have to find its nth root 
// also we are given a value d tell answer after decimal point till d digits 
double multiply (double val,int n) {
    double ans = 1.0;
    for(int i=1;i<=n;i++)
        ans *= val;
    return ans;
}
double nthRoot(double x,int n)
{
    double start = 1;
    double end = x;
    double d = 1e-6;
    while((end - start) > d){
        double mid = start + (end - start) / 2.0;
        if(multiply(mid,n) < x) 
            start = mid;
        else 
            end = mid; 
    }
    return start;
}

// given a infinite sorted array and a value check is given value present in this array or not if present then return its index else return -1
int binarySearch(int arr[],int left,int right,int value) {
    while(left <= right){
        int mid = left + (right - left)/2;
        if(arr[mid]==value) 
            return mid;
        else if(arr[mid] > value)
            right = mid-1;
        else    
            left = mid+1;
    }
    return -1;
}
int findInInfiniteArray(int arr[],int value)
{
    int start = 0;
    int end = 1;
    // first finding the range in which our value will be present 
    while(value > arr[end]){
        start = end;
        end = end*2;
    }
    // after this loop we have start index and end index in this range we have that value so now apply binary search
    return binarySearch(arr,start,end,value);
}

// first occ in binary infinite sorted array
// we have to find first occurence of 1 in this array 
// first find range for start and end index like (findInInfiniteArray problem) so just copy that code
// then problem becomes smiliar like  firstOccurance problem just copy that code 



// given array is nearly sorted means the element which should be at ith poisition in a sorted array can be present at  these indexs also (i-1),(i),(i+1) 
// check a given value is present in this array or not
// example given array (5,10,30,20,40)  sorted array should be (5,10,20,30,40) 
int findInNearlySorted(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid] == value) return mid;
        if(mid-1 >= start && arr[mid-1]==value) return mid-1;
        if(mid+1 <= end && arr[mid+1]==value)  return mid+1;
        if(arr[mid] < value) start = mid+2;
        else                  end = mid-2;
    }
    return -1;
}


// given a rotated sorted array find how many it is rotated
// arr :- 11 12 15 18 2 5 6 8 it should be 2 5 6 8 11 12 15 18 but it is rotated 4 times so we have to return ans = 4
// in sorted array index of minimum element is 0 means it is rotated 0 time and in given array index is 4 so that is rotated 4 times(find min element index)
// for finding minimum element we can observe that next element from this is grater also last element is greater then this so this will be our condition we will check this with mid element in binary search
// our ans will always lives in unsorted part of array so after condition check we will move in unsorted part for finding unsorted part we can simply check values of starting index,mid index and end index

//this function gives answer for 3 problems  1. number of times rotated  2. minimum element's index in rotated sorted array  3. pivot element's index in rotated sorted array
int numberOfTimesRotated(int arr[],int n)
{
    int start = 0;
    int end = n-1;
    while(start <= end){
        if(arr[start] <= arr[end]) return start;
        int mid = start + (end - start)/2;
        int next = (mid+1)%n;
        int prev = (mid+n-1)%n;
        if(arr[mid] <= arr[next] && arr[mid] <= arr[prev])    
            return mid;
        // if left part is sorted we have to move in right part    
        else if(arr[mid] >= arr[start])   
            start = mid + 1;
        // else right part is sorted we have to move in left part
        else if(arr[mid] <= arr[end]) 
            end = mid - 1;
    }
    return -1;
}
// second method (number of times rotated or min element index in rotated sorted array or pivot element index)
int numberOfTimesRotated2(int arr[],int n)
{
    int start = 0;
    int end = n-1;
    while(start < end){
        int mid = start + (end-start)/2;
        if(arr[mid] < arr[end])              
            end = mid;
        else 
            start = mid+1;
    }
    return start;
}

// find in rotated sorted array
// given a rotated sorted array and a value we have to find its index in this given array if value is preent in array else return -1
// use same code of numberOfTimesRotated bcoz it will also give index for pivot element then we can check in both parts 
int findInRotatedSorted(int arr[],int n,int value)
{
    int idx = numberOfTimesRotated(arr,n);
    int start = 0;
    int end = n-1;
    int ans = binarySearch(arr,start,idx-1,value);
    if(ans != -1) return ans;
    else          return binarySearch(arr,idx,end,value);
}

// second method
int findInRotatedSorted2(int arr[],int n,int value)
{
    int start = 0;
    int end = n-1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(arr[mid] == value)
            return mid;
        // left part is sorted
        if(arr[start] <= arr[mid]){
            if(value >= arr[start] && value <= arr[mid])
                end = mid-1;
            else 
                start = mid+1;
        }
        // right part is sorted
        else {
            if(value >= arr[mid] && value <= arr[end])
                start = mid+1;
            else 
                end = mid-1;
        }
    }
    return -1;
}

// find pivot element (pivot element is the first element in rotated part means minimum element in given rotated sorted array)
// 6 7 8 9 1 2 3 4 here pivot element(minimum in rotated sorted array) is 1 index of this is 4 so ans is 4
// same function used for number of times rotated

// second method 
// If arr[low] <= arr[mid]: In this case, we identified that the left half is sorted.
// If arr[mid] <= arr[high]: In this case, we identified that the right half is sorted.
//  leftmost element of the sorted half will always be the minimum element within that particular half.



// find min in rotated sorted array
int findMin(vector<int>& arr) {
    int low = 0, high = arr.size() - 1;
    int ans = INT_MAX;
    while (low <= high) {
        int mid = (low + high) / 2;

        //if left part is sorted:
        if (arr[low] <= arr[mid]) {
            // keep the minimum:
            ans = min(ans, arr[low]);
            // Eliminate left half:
            low = mid + 1;
        }
        //if right part is sorted:
        else { 
            // keep the minimum:
            ans = min(ans, arr[mid]);
            // Eliminate right half:
            high = mid - 1;
        }
    }
    return ans;
}


// peak element in mountain array
// given a sorted array like mountaion means (first increasing order and then decreasing order or maybe vice versa or maybe all in increasing order or maybe all in decreasing order) then we have to find that middle element from where order changes means maximum element or its index according to question      (pivot element means minimum element )
// 22 25 30 35 33 29 20    ans is 35 or return its index 3 (max element is peak element)
int findPeakElement(vector<int> &arr) {
    int n = arr.size(); //Size of array.

    // Edge cases:
    if (n == 1) return 0;
    if (arr[0] > arr[1]) return 0;
    if (arr[n - 1] > arr[n - 2]) return n - 1;

    int low = 1, high = n - 2;
    while (low <= high) {
        int mid = (low + high) / 2;

        //If arr[mid] is the peak:
        if (arr[mid - 1] < arr[mid] && arr[mid] > arr[mid + 1])
            return mid;

        // If we are in the left: go to right part
        if (arr[mid] > arr[mid - 1]) low = mid + 1;

        // If we are in the right: go to left part
        // Or, arr[mid] is a common point:
        else high = mid - 1;
    }
    // Dummy return statement
    return -1;
}

// second method to solve this problem
int findPeakElement2(int arr[],int n) {
    int start = 0;
    int end = n-1;
    while(start < end){
        int mid = start + (end - start ) /2;
        if(arr[mid] > arr[mid+1])
            end = mid;
        else 
            start = mid+1;
    }
    return start;
}

// max element in mountain array
// bitonic array means mountain array (first increasing order and then decreasing order or maybe vice versa or maybe all in increasing order or maybe all in decreasing order)
// so we have to find max element in this kind of array
// max element in bitonic array means peak element in mountain array 
// so this is similar problem like peakElement (already done by 2 different methods)


// search in mountain array
// given array is bitonic means like mountain array and a key is given we have to check is this key present or not in that given array
// if present then return its index or else return -1
// we can first find peak element index then we have 2 array both are sorted in some order then can simply apply binary search on both parts and can check element is present in array or not 
int searchInBitonicArray(int arr[],int n,int key)
{
    int peakIndex = findPeakElement(arr,n);
    int ans = binarySearch(arr,0,peakIndex,key);
    if(ans != -1) 
        return ans;
    else 
        return binarySearch2(arr,peakIndex+1,n-1,key);
}



// minimum page allocation problem
// given a array and a integer value k size of array represent number of books and each element in array represent number of pages in ith book and integer value k represent number of students
// you have to distribute books to all students in a way such that all students get minimum a book and all books must be distributed and only distribute books in continuous manner
// so find a way which fullfill all above condition and minimize the maximum number of pages a student will get 

// 10,20,30,40 k=2    combinations 1-> 10,(20+30+40=90)  2-> 30,70  3-> 60,40  maximumm in all thest (90,70,60) we have to give minimum of all maxiums so ans is 60  

// first find our range in which our ans can lives so ans's minimum possible value is (maximum value in array) and ans's highest possible value is sum of all array elements
// then find mid and decide in which we have to move so for this we can say if mid is our ans then in right part all values are bigger but we have to find minimum value so we have to move in left part but if mid is not our ans then all smaller value also can not be our answer so we have to move in right part

bool isValid(int arr[],int n,int k,int mxPages) {
    int student = 1;
    int pagesSoFar = 0;
    for(int i=0;i<n;i++) {
        pagesSoFar += arr[i];
        if(pagesSoFar > mxPages) {
            student++;
            pagesSoFar = arr[i];
        }
        if(student > k) 
            return false;
    }
    return true;
}
int PageAllocation(int arr[],int n,int k)
{
    if(n<k)  return -1;
    int mx = INT_MIN;
    int sum = 0;
    for(int i=0;i<n;i++) {
        mx = max(mx,arr[i]);
        sum+=arr[i];
    }
    if(n==k)  return mx;
    int start = mx;
    int end = sum;
    int res = -1;
    while(start <= end) {
        int mid = start + (end - start)/2;
        if(isValid(arr,n,k,mid)){
            res = mid;
            end = mid-1;
        }
        else    
            start = mid+1;
    }
    return res;
}

// AggressiveCows problem
// given a array and a integer k,  size of array represent number of stalls and elements represent poisition of stalls and that integer value k represent number of cows
// we have to assign cows to stalls such that the minimum distance between two of them is as large as possible return largest minimum distance
// 1 2 4 8 9 k=3
// in all combinations we have to find minimum distance and then find maximum in all those minimum distances
bool isValid(int arr[],int n,int k,int minDis) {
    int lastpos = arr[0];
    int cows=1;
    for(int i=1;i<n;i++){
        if(arr[i]-lastpos >= minDis) {
            cows++;
            lastpos = arr[i];
        }
        if(cows == k) return true;
    }
    return false;
}
int AggressiveCows(int arr[],int n,int k)
{
    if(n < k)  return -1;
    sort(arr,arr+n);
    int start = 1;
    int end = arr[n-1]-arr[0];
    int res = -1;
    while(start <= end){
        int mid = start + (end-start)/2;
        if(isValid(arr,n,k,mid)){
            res = mid;
            start = mid+1;
        }
        else 
            end = mid-1;
    }
    return res;
}

// PainterPartition problem
// given a array and value k    array represent length of n differenet boards and k represent the number of painters
// a painter can paint 1 unit of board in 1 unit of time and each painter will paint continuous boards 
// find minimum time that will be required to paint all boards(minimum time in all maximum times)
bool isValid(int arr[],int n,int k,int maxtime)
{
    int painter = 1;
    int timeSoFar = 0;
    for(int i=0;i<n;i++){
        timeSoFar += arr[i];
        if(timeSoFar > maxtime){
            painter++;
            timeSoFar = arr[i];
        }
        if(painter > k) 
            return false;
    }
    return true;
}
int PainterPartition(int arr[],int n,int k)
{
    int mx = INT_MIN;
    int sum = 0;
    for(int i=0;i<n;i++){
        mx = max(mx,arr[i]);
        sum += arr[i];
    }
    int start = mx;
    int end = sum;
    int res = -1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(isValid(arr,n,k,mid)){
            res = mid;
            end = mid-1;
        }
        else
            start = mid+1;
    }
    return res;
}


// split largestSum problem
// given an array and a value k     array represent simple values and k represent number of subarrays
// so we have to divide in k subarrays and find minimum possible sum in all maximum sums
// 7 2 5 10 8 m=2   combinations - (7,25) (9,23) (14,18) (24,8) maximum in all {25,23,18,24}  and minimum in all of these = 18 so ans = 18
bool isValid(int arr[],int n,int k,int mxsum) {
    int subarrays = 1, sum = 0;
    for(int i=0;i<n;i++){
        sum += arr[i];
        if(sum > mxsum){
            subarrays++;
            sum = arr[i];
        }
        if(subarrays > k) return false;
    }
    return true;
}

int largestSum(int arr[],int n,int k)
{
    if(n<k) return -1;
    int sum = 0;
    int mx = INT_MIN;
    for(int i=0;i<n;i++){
        sum += arr[i];
        mx = max(mx,arr[i]);
    }
    if(n==k)  return mx;
    int start = mx;
    int end = sum;
    int res = -1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(isValid(arr,n,k,mid)){
            res = mid;
            end = mid-1;
        }
        else 
            start = mid+1;
    }
    return res;
}

// same kind of problems  like page allocation problem
// aggresive cows
// painters partition problem
// Leetcode 410.   largest sum array split
// Leetcode  1011. capacity to ship packages within d days 
// Leetcode 1760.  Minimum Limit of Balls in a Bag 
// Leetcode 875.   Koko Eating Bananas  
// Leetcode 1482.  Minimum Number of Days to Make m Bouquets  
// Leetcode 1283.  Find the Smallest Divisor Given a Threshold  
// Leetcode 1231.  Divide Chocolate  
// Leetcode 1300.  Sum of Mutated Array Closest to Target  
// Leetcode 774.   Minimize Max Distance to Gas Station 
// Leetcode 1552.  Magnetic Force Between Two Balls 
// Leetcode 1870.  Minimum Speed To Arrive On Time
// Leetcode 2064.  Minimized Maximum Of Products Distributed To Any Store

// Leetcode 719.  Find K-th Smallest Pair Distance
// Leetcode 668.  Kth Smallest Number in Multiplication Table
// Leetcode 1044. Longest Duplicate Substring


// (Leetcode  1011) capacity to ship packages within d days 
class Solution {
public:
    bool ispossible(vector<int>&weights, int days,int mxWeight){
        int d = 1; 
        int sum =0;
        for(int i =0; i< weights.size(); i++){
            sum += weights[i];
            if(sum > mxWeight){
                d++;
                sum = weights[i];
                
            }
            if(d > days) return false;
        }
        else return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = 0,high =0,ans = 0; 
         for(int i =0; i< weights.size(); i++){
             low = max(low, weights[i]);
             high += weights[i];
         }
        while(low<= high){
            int mid = low +(high - low)/2;
            if(ispossible(weights, days, mid) == true){
                ans = mid; 
                high = mid-1;                
            }
            else
                 low = mid+1;
        }
        return ans;
    }
};

// (Leetcode 1760) Minimum Limit of Balls in a Bag 
class Solution {
public:
    bool isPossible(vector<int>& nums, int maxOperations, int penalty) {
		int requiredOps = 0;
		for (int n : nums) {
        // x = number of required operations so we can make x less then our possible penalty
			int x = n / penalty;
        // if this condition is true then reduce value by 1
			if (n % penalty == 0) x--;
			requiredOps += x;
        // if required are more then this can not be our possible penlaty so return false
            if(requiredOps > maxOperations) 
                return false; 
		}
        return true;
	}  
    int minimumSize(vector<int>& nums, int maxOperations) 
    {
        int start = 1;
        int mx = INT_MIN;
        for(int i=0;i<nums.size();i++)
            mx = max(mx,nums[i]);
        int end = mx;
		int ans = end;
		while (start <= end)  {
			int mid = start + (end-start)/2;
		    if(isPossible(nums, maxOperations, mid)) {
				ans = mid ;
                end = mid-1;
            }
			else
				start = mid+1;
		}
		return ans;
    }
};

// Leetcode 875 Koko Eating Bananas
class Solution {
public:
    bool isValid(vector<int> &piles,int possibleHour,int n,int h){
        int count = 0;
        for(int i=0;i<n;i++){
            count += piles[i]/possibleHour;
            if(piles[i] % possibleHour != 0) count++;
            if(count > h) return false;
        }
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int mx = INT_MIN;
        for(int i=0;i<n;i++)
            mx = max(mx,piles[i]);
        int start = 1;
        int end = mx;
        int ans = end;
        while(start <= end){
            int mid = start + (end - start) / 2;
            if(isValid(piles,mid,n,h)){
                ans = mid;
                end = mid-1;
            }
            else
                start = mid+1;
        }
        return ans;
        
    }
};


// 2-D arrays 
// given a 2d array which is row wise and column wise sorted
// and a value given check is that value present in 2d array or not
bool binarySearch(vector<vector<int>> &arr,int n,int m,int key)
{
    int row = 0;
    int col = m-1;
    while(row<n && col>=0) {
        if(arr[row][col] == key) 
            return true;
        else if(arr[row][col] > key)
            col--;
        else if(arr[row][col] < key)
            row++;
    }
    return false;
}

// count -ve in 2-D sorted array
// Given a m x n matrix grid which is sorted in non-increasing order both row-wise and column-wise, return the number of negative numbers in grid.
int countNegatives(vector<vector<int>>& grid,int n,int m) 
{
    int row = 0;
    int col = m-1;
    int count=0;
    while(row<n && col>=0){
        if(grid[row][col] < 0) {
            count += (n-row);
            col--;
        }
        else {
            row++;
        }
    }
    return count;
}

// peak element in 2-D array
// A peak element in a 2D grid is an element that is strictly greater than all of its adjacent neighbors to the left, right, top, and bottom.
// Given a 0-indexed m x n matrix mat where no two adjacent cells are equal, find any peak element mat[i][j] and return the length 2 array [i,j].
// You may assume that the entire matrix is surrounded by an outer perimeter with the value -1 in each cell.
// return index of any one peak element
class Solution
{
public:
    vector<int> findPeakGrid(vector<vector<int>> &mat) {
        int row = mat.size();
        int col = mat[0].size();
        int i = 0, j = col - 1;
        while (i >= 0 && i < row && j >= 0 && j < col) {
            int up = i - 1 < 0 ? -1 : mat[i - 1][j];
            int down = i + 1 >= row ? -1 : mat[i + 1][j];
            int left = j - 1 < 0 ? -1 : mat[i][j - 1];
            int right = j + 1 >= col ? -1 : mat[i][j + 1];
            if (mat[i][j] > up && mat[i][j] > left && mat[i][j] > right && mat[i][j] > down)
                return {i, j};
            int maxm = max({up, down, left, right});
            if (up == maxm)         i--;
            else if (down == maxm)  i++;
            else if (left == maxm)  j--;
            else if (right == maxm) j++;
        }
        return {-1, -1};
    }
};




// find median of 2 sorted array
// given 2 sorted arrays if we merge them in one array and sort it then find its median
// mark 2 cuts in each array and check is these cuts are valid (by cross checking elements)
// if valid cut then check for length even or odd and ans according to condition
// else if left part of ist array greater then right part of second array then reduce ist array so mid1-1
// else go in second part so mid1+1
// arr1 - {1,3,4,7,10,12} , arr2-{2,3,6,15}

// ans cut - {1,3,4|7,10,12} {2,3|6,15}   in nums1 at 4, in nums2 at 3 now all left elements in both arrays are smaller from right elements
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // want to do binary search on smaller array alaways so making nums1 smaller
        if(nums1.size()>nums2.size()) swap(nums1,nums2);
        int n1= nums1.size();
        int n2 = nums2.size();
        int n = n1+n2;
        int left = 0;
        // here if we make bs on large then tc - O(log(large length)) so make n1 smaller always 
        int right = n1;
        // we will make cuts in both array for first array cut we will take mid1 now we have to find mid2, mid2 will be (total elements required in  left side - already taken means mid1)
        // total left required = (total+1)/2, kind of half of total (+1) just for even length case
        int leftreq = (n+1)/2;
        while(left <= right) {
            int mid1 = left + (right - left) / 2;
            int mid2 = leftreq-mid1;
            // now we made cuts in both array at mid1 in first array and at mid2 in second array (we are trying to make all left elements smaller from right elements - this will be condition also to check answer)
            // now take elements from both sides of both array with checking condition of their existence to avoid outofbound error

            // l1,l2 will be from left half so mark them as min
            int l1 = INT_MIN, l2 = INT_MIN;
            // r1,r2 will be from right half so mark them as max
            int r1 = INT_MAX, r2 = INT_MAX;
            if(mid1<n1)   r1 = nums1[mid1];
            if(mid2<n2)   r2 = nums2[mid2];
            if(mid1-1>=0) l1=nums1[mid1-1];
            if(mid2-1>=0) l2=nums2[mid2-1];
            
            // now check condition if true then give answer in both case (when length is even and odd)
            if(l1<=r2 && l2<=r1) {
                // greatest in left half 
                if(n%2!=0) return max(l1,l2);
                // smallest in right half+  greatest in left half / 2
                return (max(l1,l2) + min(r1,r2)) / 2.0;
            }

            // else if l1>r2 means we have bigger element in left half so we have to still shift our cut to left side, so traverse in left side by doing right=mid-1
            else if(l1>r2) right=mid1-1;
            else left = mid1+1;
        }
        return 0.0;
    }
};



// kth smallest element in 2 sorted array
// given 2 sorted arrays and a value k if we merge 2 sorted arrays in one array and sort it then return its kth element 
// like find median of 2 sorted array problem O(min(m,n)) , O(1)
// arr1 - {1,3,4,7,10,12} , arr2 - {2,3,6,15}
int KthElement(vector<int> &arr, vector<int> &brr, int k) {
    if (arr.size() > brr.size()) swap(arr, brr);
    int n1 = arr.size();
    int n2 = brr.size();
    // start and end index both from array 1 - bcoz we made array1 with small size always to reduce time complexity of binary search
    // min elements we have to choose from array 1 (if k > n2 then we have to choose k-n2 elements from array 1 else can choose 0 elements from array 1) 
    //(min element we can choose from array1 = 0 or in some cases(when k>n2 so we can choose 0 elements) we have to choose a min number of elements from array1 so what is that minimum number -> we have to choose atleast k-n2 elements why suppose n1=4,n2=5,k=7 max element we can choose from array2=5 so we have to choose atleast choose 2 elements from array1 bcoz        7-5 = 2 = k-n2   so max(0,k-n2))
    int start = max(0, k - n2);
    // max element we have to choose from array 1 (if n1>k then we have to  choose k elements from array 1  else can choose n elements from array 1 )
    //(max elements we can choose from array1 = n1 or in some cases(when n1>k so we can choose whole elements) we have to choose a max number of elements from array2 so what is that maximum number -> we have to choose whole k elements why suppose n1=4,n2=5,k=3 min element we can choose from array2=0 bcoz k<n1 so we can choose whole k elements from array1 so min(k,n1))

    // rest is same logic as median code just change answer instead of median just direct return max of l1,l2 - greatest in left half
    int end = min(k, n1);
    while (start <= end) {
        int mid1 = start + (end - start) / 2;
        int mid2 = k - mid1;
        int l1 = mid1 == 0 ? INT_MIN : arr[mid1 - 1];
        int l2 = mid2 == 0 ? INT_MIN : brr[mid2 - 1];
        int r1 = mid1 == n1 ? INT_MAX : arr[mid1];
        int r2 = mid2 == n2 ? INT_MAX : brr[mid2];
        if (l1 <= r2 && l2 <= r1)
            return max(l1, l2);
        else if (l1 > r2)
            end = mid1 - 1;
        else
            start = mid1 + 1;
    }
    return 1;
}

// median of 2-D row wise sorted array
// median = median of all elements when we make a 1-d array of given 2-d array and sort elements
// in search space of (1->10^9) we are checking for our mid that how many elements are less then or equal to it present in given 2-d array (count of such elements also can be found by binary search)
// if count is less then n*m/2 (bcoz median is always mid element so total elements = n*m and took half of total elements) then find in right part else in left part 
int countSmallerOrEqualToMid(vector<vector<int>>& matrix, int mid){
    // here we are counting smaller number in row so we will find upperbound(just greater element's first occ)
    // so all others are smaller only so we can return it from here directly 
     int count = 0;
        for (auto row : matrix) {
            count += upper_bound(row.begin(), row.end(), mid) - row.begin();
        }
        return count;
    }
int median(vector<vector<int>> &arr) {
    int n = arr.size();
    int m = arr[0].size();
    int start = INT_MAX;
    int end = INT_MIN;
    // search space limit is min value of matrix to max value of matrix
    // so for min go in first col and for max go in last col
    for(int i=0;i<n;i++){
        start = min(start,arr[i][0]);
        end = max(end,arr[i][m-1]);
    }

    // now just check for mid
    while(start <= end){
        int mid = start + (end - start) /2 ;
        // for current mid find how many smaller elements are there 
        int count = countSmallerOrEqualToMid(arr, mid);
        // if count is smaller then half of elements then move to right half , at the end on start we will get our answer
        if(count <= (n*m)/2) 
            start = mid + 1;
        // else move in left half
        else 
            end = mid - 1;
    }    
    return start;
}

// kthSmallest in 2-d sorted array
// Given an n x m matrix where each of the rows and columns is sorted in ascending order, return the kth smallest element in the matrix.
// same logic as median just change condition from half of the elements to k for finding answer
class Solution {
public:
    int countSmallerOrEqualToMid(vector<vector<int>>& matrix, int mid) {
        int count = 0;
        for (auto row : matrix) {
            count += upper_bound(row.begin(), row.end(), mid) - row.begin();
        }
        return count;
    }
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        int m = matrix[0].size();
        int start = INT_MAX;
        int end = INT_MIN;
        for(int i=0;i<n;i++){
            start = min(start,matrix[i][0]);
            end = max(end,matrix[i][m-1]);
        }
        while (start < end) {
            int mid = start + (end - start) / 2;
            int count = countSmallerOrEqualToMid(matrix, mid);
            if (count < k)
                start = mid + 1;
            else
                end = mid;
        }
        return start;
    }
};


// find single non duplicate element in array
// given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once. Return the single element that appears only once.
// one approach is by using map and storing frequency of every element 
// second approach is by doing xor of all elements
// swap sort 
// fourth approach using binary search 
int singleNonDuplicate(vector<int>& arr,int n) {
    int l=0,r=n-1;
    while(l<r){
        int m = l+(r-l)/2;
        bool even_length = (r-m)%2==0;
        if(arr[m]==arr[m+1]) {
            if(even_length)
                l=m+2;
            else
                r=m-1;
        }
        else if(arr[m]==arr[m-1]) {
            if(even_length)
                r=m-2;
            else
                l=m+1;
        }
        else
            return arr[m];
    }
    return arr[l];
}

// 2302. Count Subarrays With Score Less Than K (leetcode hard)
// The score of an array is defined as the product of its sum and its length.
// For example, the score of [1, 2, 3, 4, 5] is (1 + 2 + 3 + 4 + 5) * 5 = 75.
// Given a positive integer array nums and an integer k, return the number of non-empty subarrays of nums whose score is strictly less than k.
// A subarray is a contiguous sequence of elements within an array.

class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        int n = nums.size();
        vector<long long int> prefixSum(n+1,0);
        for(int i=1;i<=n;i++){
            prefixSum[i] = prefixSum[i-1] + nums[i-1];
        }        
        long long ans = 0;
        for(int i=1;i<=n;i++){
            int start = i, end = n;
            int count = -1;
            while(start <= end){
                int mid = start + (end - start) / 2;
                long long int sum = prefixSum[mid] - prefixSum[i-1];
                long long int len = mid - i + 1;
                sum*=len;
                if(sum < k) {
                    count = mid;
                    start = mid+1;
                }
                else {
                    end = mid - 1;
                }
            }
            if(count != -1)
            ans += (count-i+1);
        }
        return ans;
    }
};


// 363. Max Sum of Rectangle No Larger Than K (leetcode hard)
// Given an m x n matrix matrix and an integer k, return the max sum of a rectangle in the matrix such that its sum is no larger than k.
class Solution {
public:
    int maxSumSubmatrix(vector<vector<int>>& m, int k) {
        int res = INT_MIN, rows = m.size(), cols = m[0].size();
        for (int l = 0; l < cols; ++l) {
            vector<int> sums(rows);
            for (int r = l; r < cols; ++r) {
                for (int i = 0; i < rows; ++i) 
                    sums[i] += m[i][r];
                set<int> s = {0};
                int run_sum = 0;
                for (int sum : sums) {
                    run_sum += sum;
                    auto it = s.lower_bound(run_sum - k);
                    if (it != end(s))
                        res = max(res, run_sum - *it);
                    s.insert(run_sum);
                }
            }
        }
        return res;
    }
};