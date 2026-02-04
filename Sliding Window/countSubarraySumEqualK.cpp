// count Subarrays With given Sum k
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
