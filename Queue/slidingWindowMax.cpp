// 239. Sliding Window Maximum
// You are given an array of integers nums, there is a sliding window of size k which is moving from the very left of the array to the very right. You can only see the k numbers in the window. Each time the sliding window moves right by one position. Return the max sliding window.

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        int n = nums.size();
        if(k >= n){
            ans.push_back(*max_element(nums.begin(),nums.end()));
            return ans;
        }
        int i=0,j=0;
        deque<int> dq;
        while(j<n){
            while(!dq.empty() && dq.back()<nums[j]) 
                    dq.pop_back();
            dq.push_back(nums[j]);
            if(j-i+1 < k) j++;
            else if(j-i+1 == k){
                ans.push_back(dq.front());
                if(nums[i]==dq.front())
                        dq.pop_front();
                i++;
                j++;
            }
        }
        return ans;
    }
};