// 1493. Longest Subarray of 1's After Deleting One Element
// Given a binary array nums, you should delete one element from it.
// Return the size of the longest non-empty subarray containing only 1's in the resulting array. Return 0 if there is no such subarray.

class Solution {
public:
    int longestSubarray(vector<int>& a) {
         int z=0,i=0,j=0,ans=0,n=a.size();
        
        while(j<n){
            
            if(a[j]==1){
                j++;
            }
            else{
                z++;
                while(i<j and z>1){
                    if(a[i]==0)
                        z--;
                    i++;
                }
                j++;
            }
            ans =max(ans,j-i-1);
            
        }
        return ans;
    }
};

