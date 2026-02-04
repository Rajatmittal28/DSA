// Q: Most elements appeared k times, except one. Find this "one".

// Leetcode 137 Single Number III
// here k = 3 so all elements appears 3 times except one find that one element

class Solution {
public:
    int singleNumber(vector<int>& s) {
        vector<int> t(32);
        int sz = s.size();
        int i, j, n;
        for (i = 0; i < sz; ++i){
            n = s[i];
            for (j = 31; j >= 0; --j){
                t[j] += n & 1;//Find the last digit.
                n >>= 1;
                if (!n)
                    break;
            }
        }
        int res = 0;
        for (j = 31; j >= 0; --j){
            n = t[j] % k; // just change k = 3. 
            if (n)
                res += 1 << (31 - j);
        }
        return res;
    }
};





class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<32;i++){
            int bitSum=0;
            for(int num:nums){
                bitSum+=((num>>i)&1);
            }
            if(bitSum%3){      // k=3
                ans=ans|(1<<i);
            }
        }
        return ans;
    }
};