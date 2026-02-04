// 283. Move Zeroes
// Given an integer array nums, move all0's to the end of it while maintaining the relative order of the non-zero elements.
// Note that you must do this in-place without making a copy of the array.
// Example 1: Input: nums = [0,1,0,3,12] Output: [1,3,12,0,0]
// Example 2:Input: nums = [0] Output: [0]


class Solution {
public:
  void moveZeroes(vector<int>& arr) {
     int ind = -1;
    int n = arr.size();
    for(int i=0;i<n;i++){
      if(arr[i] == 0){
        if(ind==-1)
            ind = i;
      } 
      else {
        if(ind!=-1){
            swap(arr[ind],arr[i]);
            ind++;
        }
      }  
    }
    
  }
};


// second method 
void moveZeroes(vector<int>& arr) {
  int ind = -1;
  int zeroCount = 0;
  for(int i=0;i<n;i++){
   if(arr[i] == 0){
    if(zeroCount==0)
     ind = i;
    zeroCount++;
   }  
  }
  if(zeroCount>0){
   for(int i=ind+1;i<n;i++){
    if(arr[i]!=0){
     arr[ind]=arr[i];
     ind++;
    }
   }
   ind = n-1;
   while(zeroCount>0){
    arr[ind]=0;
    zeroCount--;
    ind--;
   }
  }
  
  for(int i=0;i<n;i++){
   cout<<arr[i] <<" ";
  }
}




// 189. Rotate Array
// Given an integer array nums, rotate the array to the right by k steps, where k is non-negative.
// Example 1:  Input: nums = [1,2,3,4,5,6,7], k = 3 Output: [5,6,7,1,2,3,4]
// Example 2:   Input: nums = [-1,-100,3,99], k = 2 Output: [3,99,-1,-100]


class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k%n;

        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k);
        reverse(nums.begin()+k,nums.end());
    }
};

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        
        int n = nums.size();
        k = k % n;
        vector<int> vec(n);
        
        int pos = n - k;
        
        int ind = 0;
        for(int i=pos;i<n;i++){
            vec[ind] = nums[i];
            ind++;
        }
        for(int i=0;i<pos;i++){
            vec[ind] = nums[i];
            ind++;
        }
        
        for(int i=0;i<n;i++){
            nums[i] = vec[i];
        }
        return;
    }
};





// 26. Remove Duplicates from Sorted Array
// Given an integer array nums sorted in non-decreasing order, remove the duplicates in-place such that each unique element appears only once. The relative order of the elements should be kept the same. Then return the number of unique elements in nums.
// Consider the number of unique elements of nums to be k, to get accepted, you need to do the following things:
// Change the array nums such that the first k elements of nums contain the unique elements in the order they were present in nums initially. The remaining elements of nums are not important as well as the size of nums. Return k.
// Example 1: Input: nums = [1,1,2] Output: 2, nums = [1,2,_]
// Example 2: Input: nums = [0,0,1,1,1,2,2,3,3,4] Output: 5, nums = [0,1,2,3,4,_,_,_,_,_]
 
 class Solution {
public:
    int removeDuplicates(vector<int>& arr) {
        int i = 0;
        int n = arr.size();
        for (int j = 1; j < n; j++) {
            if (arr[i] != arr[j]) {
                i++;
                arr[i] = arr[j];
            }
        }
        return i + 1;
    }
};





// Given two sorted arrays a[] and b[], where each array may contain duplicate elements , the task is to return the elements in the union of the two arrays in sorted order.
// Union of two arrays can be defined as the set containing distinct common elements that are present in either of the arrays.
// Input: a[] = [1, 2, 3, 4, 5], b[] = [1, 2, 3, 6, 7] Output: 1 2 3 4 5 6 7
// Input: a[] = [2, 2, 3, 4, 5], b[] = [1, 1, 2, 3, 4] Output: 1 2 3 4 5

 vector<int> findUnion(vector<int> &arr1, vector<int> &arr2) {
    int n=arr1.size();
    int m=arr2.size();
    int i = 0, j = 0; // pointers
        vector < int > Union; // Uninon vector
        while (i < n && j < m) {
        if (arr1[i] <= arr2[j]) // Case 1 and 2
        {
            if (Union.size() == 0 || Union.back() != arr1[i])
            Union.push_back(arr1[i]);
            i++;
        } else // case 3
        {
            if (Union.size() == 0 || Union.back() != arr2[j])
            Union.push_back(arr2[j]);
            j++;
        }
        }
        while (i < n) // IF any element left in arr1
        {
        if (Union.back() != arr1[i])
            Union.push_back(arr1[i]);
        i++;
        }
        while (j < m) // If any elements left in arr2
        {
        if (Union.back() != arr2[j])
            Union.push_back(arr2[j]);
        j++;
        }
        return Union;
    
}






// 1642. Furthest Building You Can Reach
// You are given an integer array heights representing the heights of buildings, some bricks, and some ladders.
// You start your journey from building 0 and move to the next building by possibly using bricks or ladders.
// While moving from building i to building i+1 (0-indexed),
// If the current building's height is greater than or equal to the next building's height, you do not need a ladder or bricks.
// If the current building's height is less than the next building's height, you can either use one ladder or (h[i+1] - h[i]) bricks.
// Return the furthest building index (0-indexed) you can reach if you use the given ladders and bricks optimally.


// Input: heights = [4,2,7,6,9,14,12], bricks = 5, ladders = 1 Output: 4
// Explanation: Starting at building 0, you can follow these steps:
// - Go to building 1 without using ladders nor bricks since 4 >= 2.
// - Go to building 2 using 5 bricks. You must use either bricks or ladders because 2 < 7.
// - Go to building 3 without using ladders nor bricks since 7 >= 6.
// - Go to building 4 using your only ladder. You must use either bricks or ladders because 6 < 9.
// It is impossible to go beyond building 4 because you do not have any more bricks or ladders.

// Example 2:  Input: heights = [4,12,2,7,3,18,20,3,19], bricks = 10, ladders = 2 Output: 7
// Example 3: Input: heights = [14,3,19,3], bricks = 17, ladders = 0 Output: 3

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




// 48. Rotate Image
// You are given an n x n 2D matrix representing an image, rotate the image by 90 degrees (clockwise).
// You have to rotate the image in-place, which means you have to modify the input 2D matrix directly. DO NOT allocate another 2D matrix and do the rotation.
// Input: matrix = [[1,2,3],[4,5,6],[7,8,9]] Output: [[7,4,1],[8,5,2],[9,6,3]]

#include <vector>
using namespace std;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        // Transpose the matrix
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        // Reverse each row
        for (int i = 0; i < n; i++) {
            reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};







// 54. Spiral Matrix
// Given an m x n matrix, return all elements of the matrix in spiral order.
// Input: matrix = [[1,2,3],[4,5,6],[7,8,9]] Output: [1,2,3,6,9,8,7,4,5]

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> ans;
        
        int left = 0 , top = 0, bottom = n-1, right = m-1;
        while(top <= bottom && left <= right){
            
            for(int j=left;j<=right;j++){
                ans.push_back(matrix[top][j]);
            }
            top++;
            
            for(int i=top;i<=bottom;i++){
                ans.push_back(matrix[i][right]);
            }
            right--;
            
            if(left>right || top>bottom) break;
            
            for(int j=right;j>=left;j--){
                ans.push_back(matrix[bottom][j]);
            }
            bottom--;
            
            for(int i=bottom;i>=top;i--){
                ans.push_back(matrix[i][left]);
            }
            left++;
        }
        return ans;     
    }
};




// 73. Set Matrix Zeroes
// Given an m x n integer matrix matrix, if an element is 0, set its entire row and column to 0's.
// Input: matrix = [[1,1,1],[1,0,1],[1,1,1]]          Output: [[1,0,1],[0,0,0],[1,0,1]]
// Input: matrix = [[0,1,2,0],[3,4,5,2],[1,3,1,5]]    Output: [[0,0,0,0],[0,4,5,0],[0,3,1,0]]

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m =matrix.size();
        int n = matrix[0].size();
        int x =1;
        int y =1;
        // for first row and col
        for(int j=0;j<n;j++){
            if(matrix[0][j]==0){
                x=0;
                break;
            }
        }
        for(int i=0;i<m;i++){
            if(matrix[i][0]==0){
                y=0;
                break;
            }
        }
       
        // now marking for inner matrix in first row and col
        for(int i=1;i<m;i++) {
            for(int j=1;j<n;j++) {
                if(matrix[i][j]==0) {
                    matrix[i][0]=0;
                    matrix[0][j]=0;
                }
            }
        }
        
        // marking whole respective cols 0 if there is 0 in first row 
        for(int j=1;j<n;j++) {
            if(matrix[0][j]==0) {
               for(int i=1;i<m;i++)
                   matrix[i][j]=0;
            }
        }
        // marking whole respective rows 0 if there is 0 in first col 
        for(int i=1;i<m;i++) {
            if(matrix[i][0]==0) {
                for(int j=0;j<n;j++)
                    matrix[i][j]=0;
            }
        }
        
        // mark first col 0 if y=0
        if(y==0) {
            for(int i=0;i<m;i++) {
                matrix[i][0]=0;
            }
        }
        //mark first row 0 if x=0
        if(x==0) {      
            for(int j=0;j<n;j++)
            matrix[0][j]=0;
        }
    }
};





// 56. Merge Intervals
// Given an array of intervals where intervals[i] = [starti, endi], merge all overlapping intervals, and return an array of the non-overlapping intervals that cover all the intervals in the input.
// Example 1: Input: intervals = [[1,3],[2,6],[8,10],[15,18]] Output: [[1,6],[8,10],[15,18]]
// Example 2: Input: intervals = [[1,4],[4,5]] Output: [[1,5]]


class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) {
        sort(arr.begin(),arr.end());
        vector<vector<int>> ans;
        int start = arr[0][0];
        int end = arr[0][1];
        int n = arr.size();

        for(int i=1;i<n;i++){
            if(arr[i][0]<=end) {
                end = max(end,arr[i][1]);
            }
            else {
                vector<int> temp = {start,end};
                ans.push_back(temp);
                start = arr[i][0];
                end = arr[i][1];
            }
        }
        vector<int> temp = {start,end};
        ans.push_back(temp);
        return ans;
    }
};






// 2149. Rearrange Array Elements by Sign
// You are given a 0-indexed integer array nums of even length consisting of an equal number of positive and negative integers.
// You should return the array of nums such that the the array follows the given conditions:
// Every consecutive pair of integers have opposite signs.
// For all integers with the same sign, the order in which they were present in nums is preserved.
// The rearranged array begins with a positive integer.
// Example 1: Input: nums = [3,1,-2,-5,2,-4] Output: [3,-2,1,-5,2,-4]
// Example 2: Input: nums = [-1,1] Output: [1,-1]

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& vec) {
        int n = vec.size();
        vector<int> ans(n);
        int countp=0,countn=0;
        int posp = -1;
        int posn = 0;
        for(int i=0;i<n;i++){
            if(vec[i]>0) {
                countp++;
                ans[countp+posp]=vec[i];
                posp++;
            }
            else {
                countn++;
                ans[countn+posn]=vec[i];
                posn++;
            }
        }
        return ans;
    }
};

// second method
vector<int> RearrangebySign(vector<int>A){
    
    int n = A.size();
    vector<int> ans(n,0);
  
    // positive elements start from 0 and negative from 1.
    int posIndex = 0, negIndex = 1;
    for(int i = 0;i<n;i++){
        
        // Fill negative elements in odd indices and inc by 2.
        if(A[i]<0){
            ans[negIndex] = A[i];
            negIndex+=2;
        }
        
        // Fill positive elements in even indices and inc by 2.
        else{
            ans[posIndex] = A[i];
            posIndex+=2;
        }
    }
    return ans;   
}






// 75. Sort Colors
// Given an array nums with n objects colored red, white, or blue, sort them in-place so that objects of the same color are adjacent, with the colors in the order red, white, and blue.
// We will use the integers 0, 1, and 2 to represent the color red, white, and blue, respectively.
// Example 1: Input: nums = [2,0,2,1,1,0] Output: [0,0,1,1,2,2]
// Example 2: Input: nums = [2,0,1] Output: [0,1,2]
//  DutchNationalFlagAlgorithm 
 class Solution {
public:
    void sortColors(vector<int>& arr) {
        int n = arr.size();
        int low = 0, mid = 0, high = n - 1; 

        while (mid <= high) {
            if (arr[mid] == 0) {
                swap(arr[low], arr[mid]);
                low++;
                mid++;
            }
            else if (arr[mid] == 1) {
                mid++;
            }
            else {
                swap(arr[mid], arr[high]);
                high--;
            }
        }
    }
};



// 31. Next Permutation
// A permutation of an array of integers is an arrangement of its members into a sequence or linear order.
// For example, for arr = [1,2,3], the following are all the permutations of arr: [1,2,3], [1,3,2], [2, 1, 3], [2, 3, 1], [3,1,2], [3,2,1].
// The next permutation of an array of integers is the next lexicographically greater permutation of its integer. More formally, if all the permutations of the array are sorted in one container according to their lexicographical order, then the next permutation of that array is the permutation that follows it in the sorted container. If such arrangement is not possible, the array must be rearranged as the lowest possible order (i.e., sorted in ascending order).
// Given an array of integers nums, find the next permutation of nums.
// Example 1: Input: nums = [1,2,3] Output: [1,3,2]
// Example 2: Input: nums = [3,2,1] Output: [1,2,3]
// Example 3: Input: nums = [1,1,5] Output: [1,5,1]
 

vector<int> nextGreaterPermutation(vector<int> &A) {
    int n = A.size();

    // Step 1: Find the break point: first index i from the back of the given array where arr[i] < arr[i+1].
    int ind = -1; // break point
    for (int i = n - 2; i >= 0; i--) {
        if (A[i] < A[i + 1]) {
            // index i is the break point
            ind = i;
            break;
        }
    }

    // If break point does not exist:  reverse the whole array
    if (ind == -1) {
        reverse(A.begin(), A.end());
        return A;
    }

    // Step 2: Find the next greater element and swap it with arr[ind]:
    for (int i = n - 1; i > ind; i--) {
        if (A[i] > A[ind]) {
            swap(A[i], A[ind]);
            break;
        }
    }
    // Step 3: reverse the right half:
    reverse(A.begin() + ind + 1, A.end());

    return A;
}







// 169. Majority Element
// Given an array nums of size n, return the majority element.
// The majority element is the element that appears more than ⌊n / 2⌋ times. 
// You may assume that the majority element always exists in the array.
// Moore’sVotingAlgorithm 

int majorityElement(vector<int> v) {

    //size of the given array:
    int n = v.size();
    int vote = 0; // count
    int majorityElement = INT_MIN; // Element

    //applying the algorithm:
    for (int i = 0; i < n; i++) {
        // if current element == majority element increase its vote
        if (majorityElement == v[i]) vote++;
        
        //else if vote = 0 then start with a new majority element
        else if (vote == 0) {
            vote = 1;
            majorityElement = v[i];
        }
        
        // else decrase vote
        else vote--;
    }
    
    // return majorityElement;


    // if question does not claim that there is always a answer in that case we have to check again 
    // checking if the stored element is the majority element:
    int cnt1 = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] == majorityElement) cnt1++;
    }

    if (cnt1 > (n / 2)) return majorityElement;
    return -1;
}


// 229. Majority Element II
// Given an integer array of size n, find all elements that appear more than ⌊ n/3 ⌋ times.
// Example 1: Input: nums = [3,2,3] Output: [3]
// Example 2: Input: nums = [1]     Output: [1]
// Example 3: Input: nums = [1,2]   Output: [1,2]
 

vector<int> majorityElement2(vector<int> v) {
    int n = v.size();
    int vote1 = 0, vote2 = 0;
    int majorityElement1 = INT_MIN, majorityElement2 = INT_MIN;

    //applying the algorithm:
    for (int i = 0; i < n; i++) {
        // if current element == majority element increase its vote
        if (majorityElement1 == v[i]) vote1++;
        else if (majorityElement2 == v[i]) vote2++;

        //else if vote = 0 then start with a new majority element
        else if (vote1 == 0) {
            vote1 = 1;
            majorityElement1 = v[i];
        }
        else if (vote2 == 0) {
            vote2 = 1;
            majorityElement2 = v[i];
        }

        // else decrase vote
        else{
            vote1--;
            vote2--;
        }
    }
    
    // return vector<int>{majorityElement1,majorityElement2};


    // if question does not claim that there is always answer in that case we have to check again 
    // checking if the stored element is the majority element:
    int cnt1 = 0, cnt2=0;
    for (int i = 0; i < n; i++) {
        if (v[i] == majorityElement1) cnt1++;
        if (v[i] == majorityElement2) cnt2++;
    }
    vector<int> ans;
    if (cnt1 > (n / 3)) ans.push_back(majorityElement1);
    if (cnt2 > (n / 3)) ans.push_back(majorityElement2);

    if(ans.size()!=0) return ans;
    else              return -1;
}






// 53. Maximum Subarray
// Given an integer array nums, find the subarray with the largest sum, and return its sum.
// Example 1: Input: nums = [-2,1,-3,4,-1,2,1,-5,4]  Output: 6
// Example 2: Input: nums = [1]  Output: 1
// Example 3: Input: nums = [5,4,-1,7,8]  Output: 23
// kadane's algo

long long maxSubarraySum(int arr[], int n) {
    long long maxi = LONG_MIN; // maximum sum
    long long sum = 0;
    for (int i = 0; i < n; i++) {

        sum += arr[i];
        if (sum > maxi) {
            maxi = sum;
        }
        // If sum < 0: discard the sum calculated
        if (sum < 0) {
            sum = 0;
        }
    }
    // To consider the sum of the empty subarray uncomment the following check:
    //if (maxi < 0) maxi = 0;
    return maxi;
}


// Problem Statement: Given an integer array arr, find the contiguous subarray (containing at least one number) which
// has the largest sum and returns its sum and prints the subarray.
// kadane's algo follow up (print subarrays also)


long long maxSubarraySum(int arr[], int n) {
    long long maxi = LONG_MIN; // maximum sum
    long long sum = 0;

    int start = 0;
    int ansStart = -1, ansEnd = -1;
    for (int i = 0; i < n; i++) {

        if (sum == 0) start = i; // starting index

        sum += arr[i];

        if (sum > maxi) {
            maxi = sum;

            ansStart = start;
            ansEnd = i;
        }

        // If sum < 0: discard the sum calculated
        if (sum < 0) {
            sum = 0;
        }
    }

    //printing the subarray:
    cout << "The subarray is: [";
    for (int i = ansStart; i <= ansEnd; i++) {
        cout << arr[i] << " ";
    }
    cout << "]n";

    // To consider the sum of the empty subarray
    // uncomment the following check:
    //if (maxi < 0) maxi = 0;
    return maxi;
}



// 152. Maximum Product Subarray
// Given an integer array nums, find a  subarray that has the largest product, and return the product.
// Example 1: Input: nums = [2,3,-2,4] Output: 6
// Example 2: Input: nums = [-2,0,-1] Output: 0

// 4 cases ->    
            //   all +ve,  
            //   even -ve,  
            //   odd -ve (in this case we have to remove one -ve),  
            //   0 is also there
//  if we have to remove 1 -ve for third case so again now even -ve after removing one -ve 
//  then ans is max of [0 to arr[i-1]], [arr[i+1] to n] means  max of (prefix,suffix)  
// and if there is 0 then start new array so make pre=1,suff=1

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        if(nums.size()==1) return nums[0];
        long long pre = 1;
        long long suff = 1;
        long long ans = 0;
        for(int i=0;i<n;i++){
            if(pre==0) pre=1;
            if(suff==0) suff=1
            pre=pre*nums[i];
            suff=suff*nums[n-i-1];
            ans = max(ans,max(pre,suff));
        }
        return ans;

    }
};



// 493. Reverse Pairs
// Given an integer array nums, return the number of reverse pairs in the array.
// A reverse pair is a pair (i, j) where: 0 <= i < j < nums.length and nums[i] > 2 * nums[j].
// Example 1: Input: nums = [1,3,2,3,1] Output: 2
// Explanation: The reverse pairs are:
// (1, 4) --> nums[1] = 3, nums[4] = 1, 3 > 2 * 1
// (3, 4) --> nums[3] = 3, nums[4] = 1, 3 > 2 * 1

// Example 2: Input: nums = [2,4,3,5,1] Output: 3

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

    // main logic here only  
    int countPairs(vector<int> &arr, int low, int mid, int high) {
        int right = mid + 1;
        int cnt = 0;
        for (int i = low; i <= mid; i++) {
            while (right <= high && (long long)arr[i] > 2LL * arr[right]) right++;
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





// count Subarrays With given Sum k  
// here elements are only +ve 
int countSubarraysWithSum(vector<int>& nums, int S) {
    unordered_map<int, int> prefixSumFreq; // Map to store frequency of prefix sums
    prefixSumFreq[0] = 1; // Initial prefix sum
    int count = 0, prefixSum = 0;
    for (int num : nums) {
        prefixSum += num;
        if (prefixSumFreq.find(prefixSum - S) != prefixSumFreq.end()) {
            count += prefixSumFreq[prefixSum - S];
        }
        prefixSumFreq[prefixSum]++;
    }
    return count;
}




// if -ve elements also present in array then this solution 
int getLongestSubarray(vector<int>& a, int k) {
    int n = a.size(); 

    map<int, int> preSumMap;
    int sum = 0;
    int maxLen = 0;
    for (int i = 0; i < n; i++) {
        //calculate the prefix sum till index i:
        sum += a[i];

        // if the sum = k, update the maxLen:
        if (sum == k) {
            maxLen = max(maxLen, i + 1);
        }

        // calculate the sum of remaining part i.e. x-k:
        int rem = sum - k;

        //Calculate the length and update maxLen:
        if (preSumMap.find(rem) != preSumMap.end()) {
            int len = i - preSumMap[rem];
            maxLen = max(maxLen, len);
        }

        //Finally, update the map checking the conditions:
        if (preSumMap.find(sum) == preSumMap.end()) {
            preSumMap[sum] = i;
        }
    }

    return maxLen;
}





// count subarray sum divisible by k 
int countSubarraysDivisibleByK(vector<int>& nums, int k) {
    unordered_map<int, int> remainderFreq; // Map to store frequency of remainders
    remainderFreq[0] = 1; // Initial remainder
    int count = 0, sum = 0;

    for (int num : nums) {
        sum += num;
        int remainder = ((sum % k) + k) % k; // Normalize remainder to positive
        count += remainderFreq[remainder];
        remainderFreq[remainder]++;
    }

    return count;
}






// count Subarrays With given XOR value k

// prefix XOR of a subarray ending at index i is xr. In that subarray, we will search for another subarray ending at index i, whose XOR is equal to k.
// if this is possible then prefix XOR of the rest of the subarray will be xr^k

// x^k = xr    =>  x^k ^k = xr^k     => x = xr^k (this is the formula we will use )
int subarraysWithXorK(vector<int> a, int k) {
    int n = a.size(); 
    int xr = 0;
    map<int, int> mpp; 
    mpp[xr]++;
    int cnt = 0;

    for (int i = 0; i < n; i++) {
        // prefix XOR till index i:
        xr = xr ^ a[i];

        //By formula: x = xr^k:
        int x = xr ^ k;

        // add the occurrence of xr^k to the count:
        cnt += mpp[x];

        // Insert the prefix xor till index i into the map:
        mpp[xr]++;
    }
    return cnt;
}






// 128. Longest Consecutive Sequence
// Given an unsorted array of integers nums, return the length of the longest consecutive elements sequence.
// Example 1: Input: nums = [100,4,200,1,3,2] Output: 4 The longest consecutive elements sequence is [1, 2, 3, 4]. Therefore its length is 4.
// Example 2: Input: nums = [0,3,7,2,5,8,4,6,0,1] Output: 9

// store all elements in set, traversing in array and checking for every starting element -> we will check if nums[i]-1 exist in array [menas in set O(1)] or not 
// if exist then move forward means this is not a starting element of a sequence
// if not exist means this is starting element we will loop till we have next nums[i]+1 element in set and will keep counting  
// after loop we will take max of this count with already existed answer
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;
        for(int i=0;i<n;i++){
            st.insert(nums[i]);
        }
        int longest = 0;
        for(int i=0;i<n;i++){
            if(st.find(nums[i]-1)==st.end()){
                int val = nums[i];
                int count = 1;
                while(st.find(val+1)!=st.end()){
                    count += 1;
                    val += 1;
                }
                longest=max(longest,count);
            }
        }
        return longest;
    }
};







// Problem Statement: You are given a  array of N integers with values also in the range [1, N] both inclusive. 
// Each integer appears exactly once except A which appears twice and B which is missing. 
// The task is to find the repeating and missing numbers A and B where A repeats twice and B is missing.

// first method (sign or +ve / -ve method)     O(N)
void findMissAndDup(vector<int> nums,int n)
{
    int dup,miss;
    for(int i=0;i<n;i++){
      int ind = abs(vec[i])-1;
      // if already -ve means this current number is duplicate
      if(vec[ind]<0) {
        dup = ind+1;
      }
      // else make number -ve at actual index which is vec[i]-1
      else {
        vec[ind] = -1 * vec[ind];
      }
    }

    // if anywhere number is +ve means that index have missing value
    for(int i=0;i<n;i++){
      if(vec[i]>0){
        miss = i+1;
      }
    }
    cout << dup << " " << miss << endl;
}


// second method swap sort     O(N)
void findMissAndDup(vector<int> nums,int n)
{
    int dup,miss;
    int i = 0;
    while(i < n) {
        if(nums[i] != nums[nums[i]-1])
            swap(nums[i],nums[nums[i]-1]);
        else 
            i++;
    }
    for(int i=0;i<n;i++){
        if(nums[i] != i+1) {
            ans.push_back(i+1);
            dup = nums[i];
            miss = i+1;
        }
    }
    cout << dup << " " << miss << endl;
}




// pascal triangle 1 
// In this case, we are given the row number r and the column number c, and we need to find out the element at position (r,c). 

// element will be    n-1
//                       C
//                        r-1
int nCr(int n, int r) {
    long long res = 1;

    // calculating nCr:
    for (int i = 0; i < r; i++) {
        res = res * (n - i);
        res = res / (i + 1);
    }
    return res;
}

int pascalTriangle(int r, int c) {
    int element = nCr(r - 1, c - 1);
    return element;
}



// pascal trianngle 2
// Given the row number n. Print the n-th row of Pascal’s triangle.


// observation from triangle -> can make by any row (write all elements in form of nCr and then write them in multiplication form)
//       Current element = prevElement * (rowNumber - colIndex) / colIndex


void pascalTriangle(int n) {
    long long ans = 1;
    cout << ans << " "; // printing 1st element

    //Printing the rest of the part:
    for (int i = 1; i < n; i++) {
        ans = ans * (n - i);
        ans = ans / i;
        cout << ans << " ";
    }
    cout << endl;
}






//pascal triangle 3
// print whole pascal triangle

// Now, in the optimal approach of variation 2, we have learned how to generate a row in O(n) time complexity. So, in order to optimize the overall time complexity, we will be using that approach for every row. Thus the total time complexity will reduce.


vector<int> generateRow(int row) {
    long long ans = 1;
    vector<int> ansRow;
    ansRow.push_back(1); //inserting the 1st element

    //calculate the rest of the elements:
    for (int col = 1; col < row; col++) {
        ans = ans * (row - col);
        ans = ans / col;
        ansRow.push_back(ans);
    }
    return ansRow;
}

vector<vector<int>> pascalTriangle(int n) {
    vector<vector<int>> ans;

    //store the entire pascal's triangle:
    for (int row = 1; row <= n; row++) {
        ans.push_back(generateRow(row));
    }
    return ans;
}

        
// 977. Squares of a Sorted Array
// Given an integer array nums sorted in non-decreasing order, return an array of the squares of each number sorted in non-decreasing order.
// Example 1: Input: nums = [-4,-1,0,3,10] Output: [0,1,9,16,100]
// Example 2: Input: nums = [-7,-3,2,3,11] Output: [4,9,9,49,121]

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        // find pos for -ve element
        int pos = -1;
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i] >= 0){
                pos = i;
                break;
            }
        }
        vector<int> ans;
        // all -ve
        if(pos == -1){
            for(int i=n-1;i>=0;i--)
                ans.push_back(nums[i] * nums[i]);
        }
        // all +ve
        else if(pos == 0){
             for(int i=0;i<n;i++)
                ans.push_back(nums[i] * nums[i]);
        }
        // mix
        else {
            int i = pos-1, j = pos;
            // treat like 2 diff sorted arrays and apply logic for merging them
            while(i>=0 && j<n){
                if(abs(nums[i]) < nums[j]){
                    ans.push_back(nums[i] * nums[i]);
                    i--;
                }
                else if(abs(nums[i]) > nums[j]){
                    ans.push_back(nums[j]*nums[j]);
                    j++;
                }
                else {
                    ans.push_back(nums[i]*nums[i]);
                    ans.push_back(nums[j]*nums[j]);
                    i--;j++;
                }
            }
            while(i>=0) {
                ans.push_back(nums[i] * nums[i]);
                i--;
            }
            while(j<n){
                ans.push_back(nums[j]*nums[j]);
                j++;
            }
        }
        return ans;
        
    }
};





// 238. Product of Array Except Self
// Given an integer array nums, return an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i].
// Example 1: Input: nums = [1,2,3,4] Output: [24,12,8,6]
// Example 2: Input: nums = [-1,1,0,-3,3] Output: [0,0,9,0,0]

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long int val = nums[0];
        int count = 0;
        int n = nums.size();
        for(int i=1;i<n;i++){
            if(nums[i] != 0){
                val *= nums[i];
            }
            else 
                count++;
        }
        
        vector<int> ans(n);
        if(count==0){
            for(int i=0;i<n;i++){
                ans[i] = val/nums[i];
            }
        }
        if(count==1){
            for(int i=0;i<n;i++){
                if(nums[i]!=0)
                    ans[i]=0;
                else 
                    ans[i]=val;
            }
        }
        else if(count>=2) {
            for(int i=0;i<n;i++){
                ans[i] = 0;
            }
        }
        
        return ans;
    }
};



// 42. Trapping Rain Water
// Given n non-negative integers representing an elevation map where the width of each bar is 1, compute how much water it can trap after raining.
// Example 1:Input: height = [0,1,0,2,1,0,1,3,2,1,2,1] Output: 6
// Explanation: The above elevation map (black section) is represented by array [0,1,0,2,1,0,1,3,2,1,2,1]. In this case, 6 units of rain water (blue section) are being trapped.
// Example 2:Input: height = [4,2,0,3,2,5] Output: 9
class Solution {
public:
    int trap(vector<int>& height) {
         int n=height.size();
        int* left= new int[n];
        int* right=new int[n];
        left[0]=height[0];
        for(int i=1;i<n;i++)
            left[i]=max(left[i-1],height[i]);
        right[n-1]=height[n-1];
        for(int i=n-2;i>=0;i--)
            right[i]=max(right[i+1],height[i]);
        int ans=0;
        for(int i=0;i<n;i++)
            ans+= min(left[i],right[i])-height[i];
        return ans;
    }
};



// 11. Container With Most Water
// You are given an integer array height of length n. There are n vertical lines drawn such that the two endpoints of the ith line are (i, 0) and (i, height[i]).
// Find two lines that together with the x-axis form a container, such that the container contains the most water.
// Return the maximum amount of water a container can store.

// Input: height = [1,8,6,2,5,4,8,3,7] Output: 49
// Explanation: The above vertical lines are represented by array [1,8,6,2,5,4,8,3,7]. In this case, the max area of water (blue section) the container can contain is 49.

// Input: height = [1,1] Output: 1



class Solution {
public:
   
    int maxArea(vector<int>& height) {
        int Area = INT_MIN;
        int left = 0;
        int right = height.size()-1;
        
        while(left < right){
            int h = min(height[left],height[right]);
            int w = right - left;
            Area = max(Area,h*w);
            
            if(height[left] <= height[right]) left++;
            else                              right--;
        }
        return Area;
    }
};






// 1465. Maximum Area of a Piece of Cake After Horizontal and Vertical Cuts
// You are given a rectangular cake of size h x w and two arrays of integers horizontalCuts and verticalCuts where:
// horizontalCuts[i] is the distance from the top of the rectangular cake to the ith horizontal cut and similarly, and
// verticalCuts[j] is the distance from the left of the rectangular cake to the jth vertical cut.
// Return the maximum area of a piece of cake after you cut at each horizontal and vertical position provided in the arrays horizontalCuts and verticalCuts. Since the answer can be a large number, return this modulo 109 + 7.
// Example 1: Input: h = 5, w = 4, horizontalCuts = [1,2,4], verticalCuts = [1,3] Output: 4 
// Example 2: Input: h = 5, w = 4, horizontalCuts = [3,1], verticalCuts = [1] Output: 6

class Solution {
public:
    int maxArea(int h, int w, vector<int>& horizontalCuts, vector<int>& verticalCuts) {
       
        horizontalCuts.push_back(0);
        horizontalCuts.push_back(h);
        verticalCuts.push_back(0);
        verticalCuts.push_back(w);
        
        sort(horizontalCuts.begin(),horizontalCuts.end());
        sort(verticalCuts.begin(),verticalCuts.end());
        
       long long int temp1 = INT_MIN, temp2 = INT_MIN;
        
        for(int i=0;i<horizontalCuts.size()-1;i++){
            temp1 = max(temp1,(1LL*horizontalCuts[i+1]-1LL*horizontalCuts[i]));
        }
        
        for(int i=0;i<verticalCuts.size()-1;i++){
            temp2 = max(temp2,(1LL*verticalCuts[i+1]-1LL*verticalCuts[i]));
        }
    
        return (long long)(temp1*temp2)%1000000007;
    }
};




// 1423. Maximum Points You Can Obtain from Cards
// There are several cards arranged in a row, and each card has an associated number of points. The points are given in the integer array cardPoints.
// In one step, you can take one card from the beginning or from the end of the row. You have to take exactly k cards. Your score is the sum of the points of the cards you have taken.
// Given the integer array cardPoints and the integer k, return the maximum score you can obtain. 
// Example 1: Input: cardPoints = [1,2,3,4,5,6,1], k = 3 Output: 12
// Example 2: Input: cardPoints = [2,2,2], k = 2 Output: 4
// Example 3: Input: cardPoints = [9,7,7,9,7,7,9], k = 7 Output: 55


class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int forward[n],backward[n];
        forward[0] = cardPoints[0];
        backward[n-1] = cardPoints[n-1];
        for(int i=1;i<n;i++){
            forward[i] = forward[i-1] + cardPoints[i];
        }
        for(int i=n-2;i>=0;i--){
            backward[i] = backward[i+1] + cardPoints[i];
        }
        
        int ans = max(forward[k-1],backward[n-k]);
        int i=0,j=n-k+1;
        while(i<k-1){
            ans = max(ans,forward[i]+backward[j]);
            i++;j++;
        }
        return ans;
    }
};





// 532. K-diff Pairs in an Array
// Given an array of integers nums and an integer k, return the number of unique k-diff pairs in the array.
// A k-diff pair is an integer pair (nums[i], nums[j]), where the following are true:
// 0 <= i, j < nums.length , i != j, |nums[i] - nums[j]| == k, Notice that |val| denotes the absolute value of val.
// Example 1:Input: nums = [3,1,4,1,5], k = 2 Output: 2
// Example 2:Input: nums = [1,2,3,4,5], k = 1 Output: 4
// Example 3:Input: nums = [1,3,1,5,4], k = 0 Output: 1

class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_map<int,int> a;
        for(int i:nums)
            a[i]++;
        int ans=0;
        for(auto x:a) {
            if(k==0) {    
                if(x.second>1)
                    ans++;
            }
             else if(a.find(x.first+k)!=a.end())
                ans++;
        }
        return ans;
    }
};






// 1679. Max Number of K-Sum Pairs
// You are given an integer array nums and an integer k. In one operation, you can pick two numbers from the array whose sum equals k and remove them from the array.
// Return the maximum number of operations you can perform on the array.
// Example 1: Input: nums = [1,2,3,4], k = 5 Output: 2
// Example 2: Input: nums = [3,1,3,4,3], k = 6 Output: 1

class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        
        int count = 0;
        for(auto i : nums){
            int firstVal = i;
            int secondVal = k - firstVal;
            if(firstVal == secondVal){
                if(mp[firstVal] >= 2) {
                    count++;
                    mp[firstVal] -= 2;
                    // if(mp[firstVal]==0) mp.erase(mp[firstVal]);
                }
            }
            else {
                if(mp[firstVal]>0 && mp[secondVal]>0){
                    count++;
                    mp[firstVal]--;
                    mp[secondVal]--;
                    // if(mp[firstVal] == 0) mp.erase(mp[firstVal]);
                    // if(mp[secondVal] == 0) mp.erase(mp[secondVal]);
                }
            }
        }
        
        return count;
    }
};





// 373. Find K Pairs with Smallest Sums
// You are given two integer arrays nums1 and nums2 sorted in non-decreasing order and an integer k.
// Define a pair (u, v) which consists of one element from the first array and one element from the second array.
// Return the k pairs (u1, v1), (u2, v2), ..., (uk, vk) with the smallest sums.
// Example 1: Input: nums1 = [1,7,11], nums2 = [2,4,6], k = 3 Output: [[1,2],[1,4],[1,6]]
// Example 2: Input: nums1 = [1,1,2], nums2 = [1,2,3], k = 2 Output: [[1,1],[1,1]]

class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        
        int n1 = nums1.size();
        int n2 = nums2.size();
        
        vector<vector<int>>res; 
        
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pQ;
        
        for(int i=0;i<n1 && i<k;i++)
            pQ.push({nums1[i]+nums2[0],nums1[i],0});
        
        while(k-- && !pQ.empty())
        {
            auto t = pQ.top();  
            pQ.pop();
            res.push_back({t[1],nums2[t[2]]});  
            
            if(t[2]==n2-1)continue; 
            
            pQ.push({t[1]+nums2[t[2]+1],t[1],t[2]+1});  
        }
        
        return res;
    }
};





// some more problems in their respective file but related to array itself

// sum and variations questions 
// bit manipulation questions
// sliding window questions 
// swap sort questions 