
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