// fix window size sliding window problem
// find max sum subarray of every k size window
int maxSumInKSize(vector<int> &arr,int k){
    int n = arr.size();
    int i=0,j=0;
    int sum = 0, maxi = INT_MIN;
    while(j < n){
        sum += arr[j];
        if(j-i+1 < k) j++;
        else if(j-i+1 == k){
            maxi = max(maxi,sum);
            sum -= arr[i];
            i++;j++;
        }
    }
    return maxi;
}

// variable window size sliding window problem
// 209. Minimum Size Subarray Sum
// Given an array of positive integers nums and a positive integer target, return the minimal length of a contiguous subarray [numsl, numsl+1, ..., numsr-1, numsr] of which the sum is greater than or equal to target. If there is no such subarray, return 0 instead.
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left=0;
        int right=0;
        int minlen=INT_MAX;
        int sum=0;
        while(right < nums.size()) {
            sum += nums[right++];
            while(sum >= target) {
                minlen=min(minlen , right - left);
                sum-=nums[left++];
            }
        }
        return(minlen==INT_MAX)?0:minlen;  
    }
};


// find length of largest subarray which sum is equal to k 
int largestSubarrayOfSumK(vector<int> &arr,int k){
    int n = arr.size();
    int maxi = INT_MIN;
    int i=0,j=0,sum=0;
    while(j<n){
        sum += arr[j];
        if(sum < k) j++;
        else if(sum == k){
            maxi = max(maxi,j-i+1);
            j++;
        }
        else if(sum > k){
            while(sum > k){
                sum -= arr[i];
                i++;
                if(sum == k){
                    maxi = max(maxi,j-i+1);
                }
            }
            j++;
        }
    }
    return maxi;
}

// given a string find length of longest substring which have k unique characters 
int longestSubstringKUniqueChar(string str,int k){
    int n = str.length();
    int i=0,j=0,ans=INT_MIN;
    map<char,int> mp;
    while(j < n){
        mp[str[j]]++;
        if(mp.size() < k) j++;
        else if(mp.size() == k){
            ans = max(ans,j-i+1);
            j++;
        }
        else if(mp.size() > k){
            while(mp.size() > k){
                mp[str[i]]--;
                if(mp[str[i]] == 0) 
                    mp.erase(mp[str[i]]);
                i++;
                if(mp.size() == k){
                    ans = max(ans,j-i+1);
                    break;
                }
            }
            j++;
        }
    }
    return ans;
}

// given a string find length of longest substring which do not have any repeating char means have all unique char 
// this is same like longest substring with k unique char here just we dont have k we want our full substring having all unique
// so replace k with size of substring k = j-i+1 (j-i+1 window size of curr substring)
int longestSubstringNoRepeatChar(string str){
    int n = str.length();
    int i=0,j=0,ans=INT_MIN;
    map<char,int> mp;
    while(j<n){
        mp[str[j]]++;
        if(mp.size() == j-i+1){
            ans = max(ans,j-i+1);
            j++;
        }
        else if(mp.size() < j-i+1){
            while(mp.size() < j-i+1){
                mp[str[i]]--;
                if(mp[str[i]] == 0) 
                    mp.erase(str[i]);
                i++;
                if(mp.size() == j-i+1){
                    ans = max(ans,j-i+1);
                    break;
                }
            }
            j++;
        }
    }
    return ans;
}

// 1358. Number of Substrings Containing All Three Character
// Given a string s consisting only of characters a, b and c.
// Return the number of substrings containing at least one occurrence of all these characters a, b and c.
class Solution {
public:
    int numberOfSubstrings(string s) {
        int left = 0 , right = 0 , end = s.size() - 1;
        unordered_map<char,int> map;
        int count = 0;
        while(right != s.size()) {
            map[s[right]] += 1; 
            while(map['a'] and map['b'] and map['c']) {
                // count increase by    (1+end-right)
                count += 1 + (end - right);
                map[s[left]] -= 1; 
                left++;
            }
            right++;
        }
        return count;
    }
};

// Given an input stream of A of n characters consisting only of lower case alphabets. The task is to find the first non repeating character, each time a character is inserted to the stream. If there is no such character then append '#' to the answer.
// Input: A = "aabc" Output: "a#bb"
// sliding window with queue
string FirstNonRepeating(string A)
{
    string ans="";
    int n=A.length();
    queue<int>q;
    char c;
    unordered_map<char,int>mp;
    for(int i=0;i<n;++i){
        mp[A[i]]++;
        if(mp[A[i]]==1) q.push(A[i]);
        while(!q.empty() && mp[q.front()]!=1){
            q.pop();
        }
        if (!q.empty())
            c=q.front(); 
        else 
            c='#';   
        ans+=c;
    }  
    return ans; 
}

// given 2 strings count occ of anagrams 
// example  s: "forxxorfxdofr" , t: "for"
// anagrams :- "for", "rof", "orf", "ofr", "rfo", "fro" means freq same for every char order does not matter 
// fix length (len = length of t) bcoz if we want anagrams means all same char no extra char allowed so length will be same(fixed)
int countOccOfAnagrams(string txt,string ptr){
    map<char,int> mp;
    int ans = 0;
    for(int i=0;i<ptr.length();i++)
        mp[ptr[i]]++;
    int count = mp.size();
    int i=0,j=0,k=ptr.length(),n=txt.length();
    while(j < n){
        if(mp.find(txt[j]) != mp.end()){
            mp[txt]--;
            if(mp[txt] == 0)    
                count--;
        }
        if(j-i+1 < k) j++;
        else if(j-i+1 == k){
            if(count == 0) ans++;
            if(mp.find(txt[i]) != mp.end()){
                mp[txt[i]]++;
                if(mp[txt[i]] > 0) 
                    count++;
            }
            i++;j++;
        } 
    }
    return ans;
}

// given 2 string (s,t) find minimum length of a substring of s which contain all char of t and have same number of occ of all char that are present in t 
// ex :-  s:"titopracce" t:"toc"   output = "toprac" this substring fulfill all conditions
// here we are finding that substring also with length of it (variable length)
string smallestWindowSize(string s,string t){
    map<char,int> mp;
    for(char i : t) 
        mp[i]++;
    int i=0,j=0,ans=INT_MAX,count=mp.size(),start=0;
    while(j < s.length()){
        if(mp.find(s[j]) != mp.end()){
            mp[s[j]]--;
            if(mp[s[j]] == 0)
                count--;
        }
        if(count == 0){
            if(j-i+1 < ans){
                start = i;
                ans = j-i+1;
            }
            while(count == 0){
                if(mp.find(s[i]) != mp.end()){
                    mp[s[i]]++;
                    if(mp[s[i]] > 0){
                        count++;
                        if(j-i+1 < ans){
                            ans = j-i+1;
                            start = i;
                        }
                    }
                }
                i++;
            }
        }
        j++;
    }
    return ans==INT_MAX ? "" : s.substr(start,ans);
}


// find first -ve value in every k size window 
vector<long long> printFirstNegativeInteger(long long int arr[], long long int n, long long int k) {
    vector<long long > ans;
    queue<long long > q;
    int i=0,j=0;
    while(j < n){
        // simple traverse and check if current element is -ve then put in queue
        if(arr[j] < 0) 
            q.push(arr[j]);
        // if window size got hit then push first element of queue in ans otherwise push 0
        if(j-i+1 == k) {
            if(q.size() > 0) {
                ans.push_back(q.front());
            }
            else {
                ans.push_back(0);
            }
            // now shift window so check is first element in queue is -ve and equal to arr[i] then pop it 
            if(arr[i] < 0 && q.size>0 && q.front() == arr[i]) {
                q.pop();
            }
            i++;
        }
        j++;
    }
    return ans;
}


// find maximum element in every subarray of size k 
// arr = {1, 3, 1, 2, 0, 5}, k = 3
// we will try to keep max element at front of dequeue
// we can not use prority_queue bcoz we can only remove top element and suppose in some case other element is also not from current window
// but we can not remove that until we remove top element so need dequeue
vector<int> maxInSubarraysOfKSize(vector<int> &arr, int k) {
    int n = arr.size();
    vector<int> ans;
    // Edge case: if k >= n, return max of whole array
    if(k >= n) {
        ans.push_back(*max_element(arr.begin(), arr.end()));
        return ans;
    }
    int i = 0, j = 0;
    deque<int> dq;
    while(j < n) {
        // Remove elements from back of deque if they are less than current element
        while(!dq.empty() && dq.back() < arr[j])
            dq.pop_back();
        // Push current element into deque
        dq.push_back(arr[j]);
        // If window size is less than k, just move j forward
        if(j - i + 1 < k) j++;
        // If window size is exactly k
        else if(j - i + 1 == k) {
            // The element at the front is the maximum of current window
            ans.push_back(dq.front());
            // If the element going out of the window is same as the front of deque, pop it
            if(arr[i] == dq.front())
                dq.pop_front();
            // Slide the window
            i++;
            j++;
        }
    }
    return ans;
}


// hard
// find length of largest subarray which sum is equal to k 
// first method using sliding window but all elements should be +ve in this case 
int longestSubarrayWithSumK(vector<int>& nums, int k) {
    int i = 0, j = 0, sum = 0, maxLen = 0;
    int n = nums.size();
    while (j < n) {
        sum += nums[j];
        while (i <= j && sum > k) {
            sum -= nums[i];
            i++;
        }
        if (sum == k) {
            maxLen = max(maxLen, j - i + 1);
        }
        j++;
    }
    return maxLen;
}
// second method using map + prefux sum
class Solution{
    public:
    int lenOfLongSubarr(int a[],  int n, int k) { 
        int ans=0, sum=0;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            sum+=a[i];
            // if sum equals to k 
            if(sum==k) 
                ans=i+1;
            // check if sum present or not if not then put a entry in map
            if(mp.find(sum)==mp.end())
                mp[sum]=i;
            // check sum-k present in map if yes then find ans 
            if(mp.find(sum-k)!=mp.end())
               ans=max(ans,i-mp[sum-k]);
        }
        return ans;        
    } 
};

// Minimum swaps and K together 
// Given an array arr of n positive integers and a number k. One can apply a swap operation on the array any number of times, i.e choose any two index i and j (i < j) and swap arr[i] , arr[j] . Find the minimum number of swaps required to bring all the numbers less than or equal to k together, i.e. make them a contiguous subarray.
// First, count how many elements are ≤ k. Let's call this count.All such elements should ideally be together in a window of size count.
// Now, in every window of size count, count how many elements are > k. These are the elements that need to be swapped out.
int minSwap(int arr[], int n, int k) {
    int count = 0;
    for(int i=0;i<n;i++) {
        if(arr[i] <= k) 
            count++;
    }
    int i=0,j=0;
    int ans = INT_MAX;
    int bad = 0;
    while(j < n){
        if(arr[j] > k) bad++;
        if(j-i+1 == count){
            ans = min(ans,bad);
        }
        else if(j-i+1 > count){
            // element leaving window
            if(arr[i] > k) bad--;
            i++;
            if(j-i+1 == count){
                ans = min(ans,bad);
            }
        }
        j++;
    }
    if(ans == INT_MAX) ans = 0;
    return ans;
}

// 1493. Longest Subarray of 1's After Deleting One Element
// Given a binary array nums, you should delete one element from it.
// Return the size of the longest non-empty subarray containing only 1's in the resulting array. Return 0 if there is no such subarray. 

// Finding the longest subarray that contains at most one 0.Then, when we remove that 0 (if it exists), the rest of the subarray is full of 1s.
// Whenever we find more than 1 zero in the window, we shrink the window from the left until it becomes valid again.

int longestSubarray(vector<int>& nums) {
    int mx = 0, k=1;
    int i=-1, j=0; 
    int countOfZero = 0;
    while(j<nums.size()){
        //Calculations
        if(nums[j] == 0) countOfZero++;
        while(countOfZero > k){
            i++;  
            if(nums[i] == 0) countOfZero--;
        }
        mx = max(mx, j-i);
        j++;
    }
    return mx;
}


// 1004. Max Consecutive Ones III
// Given a binary array nums and an integer k, return the maximum number of consecutive 1's in the array if you can flip at most k 0's.

// same like previous question now instead of 1 we have some other actual value of k same code
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ans = 0;
        int j = -1;
        int n = nums.size();
        int count=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0) count++;
            while(count > k ){
                j++;
                if(nums[j]==0) count--;
            }
            ans = max(ans,i-j);
        }
        return ans;
    }
};

// 2024. Maximize the Confusion of an Exam
// A teacher is writing a test with n true/false questions, with 'T' denoting true and 'F' denoting false. He wants to confuse the students by maximizing the number of consecutive questions with the same answer (multiple trues or multiple falses in a row).
// You are given a string answerKey, where answerKey[i] is the original answer to the ith question. In addition, you are given an integer k, the maximum number of times you may perform the following operation:
// Change the answer key for any question to 'T' or 'F' (i.e., set answerKey[i] to 'T' or 'F').
// Return the maximum number of consecutive 'T's or 'F's in the answer key after performing the operation at most k times.

// same like previous question we have k value just find answer in 2 diff cases and then return max of those 
class Solution {
public:
    int solve(string str,char x,int k) {
        int n = str.length();
        int i=-1,j=0;
        int count=0, ans=0;
        while(j<n){
            if(str[j]!=x) count++;
            while(count > k) {
                i++;
                if(str[i]!=x) count--;
            }
            ans = max(ans,j-i);
            j++;
        }
        return ans;
    }
    int maxConsecutiveAnswers(string answerKey, int k) {
        return max(solve(answerKey,'T',k), solve(answerKey,'F',k));
    }
};


// 1658. Minimum Operations to Reduce X to Zero
// You are given an integer array nums and an integer x. In one operation, you can either remove the leftmost or the rightmost element from the array nums and subtract its value from x. Note that this modifies the array for future operations.
// Return the minimum number of operations to reduce x to exactly 0 if it is possible, otherwise, return -1.

// we will find opposite answer and then in the end will subtract from total answer to get real val
// we have to find min opertions but we will find max then total-max
class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n = nums.size();
        int totalSum = accumulate(nums.begin(), nums.end(), 0);
        int target = totalSum - x;
        if (target < 0) return -1;  // Can't reach x
        if (target == 0) return n;  // Whole array must be removed
        int maxLen = -1, currSum = 0, left = 0;
        // maximize the length for totalsum-target
        for (int right = 0; right < n; right++) {
            currSum += nums[right];
            // Shrink the window if sum exceeds target
            while (currSum > target && left <= right) {
                currSum -= nums[left++];
            }
            if (currSum == target) {
                maxLen = max(maxLen, right - left + 1);
            }
        }
        // returning size-len bcoz we find max len so now min will be remaning so subtract max len from total size
        return (maxLen == -1) ? -1 : n - maxLen;
    }
};


// 1423. Maximum Points You Can Obtain from Cards
// There are several cards arranged in a row, and each card has an associated number of points. The points are given in the integer array cardPoints.
// In one step, you can take one card from the beginning or from the end of the row. You have to take exactly k cards.
// Your score is the sum of the points of the cards you have taken.
// Given the integer array cardPoints and the integer k, return the maximum score you can obtain.

// same concept like previous question find opposite answer then subtract from total
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        if(k==1){
            return max(cardPoints[0],cardPoints[n-1]);
        }
        int sum = 0;
        for(auto i : cardPoints)
            sum += i;
        if(n == k) return sum;
        int temp = n-k, tempsum = 0, ans = INT_MAX, i=0, j=0;
        // we will find min sum possible sum for n-k elements 
        while(j<n) {
            if(j-i+1 <= temp) {
                tempsum += cardPoints[j];
                j++;
            }
            else{
                ans = min(ans,tempsum);
                tempsum -= cardPoints[i];
                i++;
            }
        }
        ans = min(ans,tempsum);
        // bcoz we find ans for n-k ele means number of card we can not take so find min ans for these kind of cards so we can make our ans max with the kind of cards we can take so now remove that min ans from sum 
        sum -= ans;
        return sum;
    }
};


// 1031. Maximum Sum of Two Non-Overlapping Subarrays
// Given an integer array nums and two integers firstLen and secondLen, return the maximum sum of elements in two non-overlapping subarrays with lengths firstLen and secondLen.
// The array with length firstLen could occur before or after the array with length secondLen, but they have to be non-overlapping.
class Solution {
public:
    int maxSumTwoNoOverlap(vector<int>& nums, int l, int m) {
        int n = nums.size();
        vector<int> prefixSum(n+1, 0);
        int maxSum = 0;
        //building the prefix sums
        prefixSum[0] = 0;
        for(int i = 1; i<=n; i++) {
            prefixSum[i] = prefixSum[i-1] + nums[i-1];
        }
        //selecting the l length subarray
        for(int i = 0; i<=n-l; i++) {
            int lsum = prefixSum[i+l] - prefixSum[i];
            //looking left
            for(int j = 0; j<=i-m; j++) {
                int msum = prefixSum[j+m] - prefixSum[j];
                maxSum = max(maxSum, lsum + msum);
            }
            //looking right 
            for(int j = i+l; j<=n-m; j++) {
                int msum = prefixSum[j+m] - prefixSum[j];
                maxSum = max(maxSum, lsum + msum);
            }
        }
        return maxSum;
    }
};

// 1248. Count Number of Nice Subarrays
// Given an array of integers nums and an integer k. A continuous subarray is called nice if there are k odd numbers on it.
class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        vector<int> prefixSum(nums.size());
        for(int i = 0; i < nums.size(); i++){
            if (nums[i] % 2 == 1){
                prefixSum[i] = 1;
            }
        }
        for(int i = 1; i < nums.size(); i++){
            prefixSum[i] += prefixSum[i - 1];
        }
        unordered_map<int,int> map;
        map[0] = 1;
        int ans = 0;
        for(int i = 0; i < nums.size(); i++){
            if (prefixSum[i] - k >= 0){
                ans += map[prefixSum[i] - k];
            }
            map[prefixSum[i]]++;
        }
        return ans;
    }
};

