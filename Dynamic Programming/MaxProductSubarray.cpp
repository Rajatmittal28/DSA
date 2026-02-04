
// method 1

// If the given array only contains positive numbers: If this is the case, we can confidently say that the maximum product subarray will be the entire array itself.
// If the given also array contains an even number of negative numbers: As we know, an even number of negative numbers always results in a positive number. So, also, in this case, the answer will be the entire array itself.
// If the given array also contains an odd number of negative numbers: Now, an odd number of negative numbers when multiplied result in a negative number. Removal of 1 negative number out of the odd number of negative numbers will leave us with an even number of negatives. 
// Hence the idea is to remove 1 negative number from the result. Now we need to decide which 1 negative number to remove such that the remaining subarray yields the maximum product.

// We will first declare 2 variables i.e. ‘pre’(stores the product of the prefix subarray) and ‘suff’(stores the product of the suffix subarray). They both will be initialized with 1(as we want to store the product). Now, we will use a loop(say i) that will run from 0 to n-1.
// We have to check 2 cases to handle the presence of 0:
    // If pre = 0: This means the previous element was 0. So, we will consider the current element as a part of the new subarray. So, we will set ‘pre’ to 1.
    // If suff = 0: This means the previous element was 0 in the suffix. So, we will consider the current element as a part of the new suffix subarray. So, we will set ‘suff’ to 1.
// Next, we will multiply the elements from the starting index with ‘pre’ and the elements from the end with ‘suff’. To incorporate both cases inside a single loop, we will do the following:
    // We will multiply arr[i] with ‘pre’ i.e. pre *= arr[i].
    // We will multiply arr[n-i-1] with ‘suff’ i.e. suff *= arr[n-i-1].
// After each iteration, we will consider the maximum among the previous answer, ‘pre’ and ‘suff’ i.e. max(previous_answer, pre, suff).
// Finally, we will return the maximum product.



int maxProductSubArray(vector<int> &arr) {
    int n = arr.size(); 

    int pre = 1, suff = 1;
    int ans = INT_MIN;
    for (int i = 0; i < n; i++) {
        // last element is 0 so initialize again with value 1 to create new subarray
        if (pre == 0) pre = 1;
        if (suff == 0) suff = 1;
        pre *= arr[i];
        suff *= arr[n - i - 1];
        ans = max(ans, max(pre, suff));
    }
    return ans;
}


// method 2 
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max_so_far = nums[0];
        int min_so_far = nums[0];
        int max_product = nums[0];
        int n = nums.size();
        
        for(int i=1;i<n;i++){
            if(nums[i]<0){
                swap(max_so_far, min_so_far);
            }
            max_so_far  = max(nums[i], nums[i]*max_so_far);
            min_so_far  = min(nums[i], nums[i]*min_so_far);
            max_product = max(max_product, max_so_far);
        }
        return max_product;
    }
};