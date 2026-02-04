// 438. Find All Anagrams in a String
// Given two strings s and p, return an array of all the start indices of p's anagrams in s. You may return the answer in any order.
// An Anagram is a word or phrase formed by rearranging the letters of a different word or phrase, typically using all the original letters exactly once.


class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        map<char,int> mp;
        int n = s.length();
        int t = p.length();
        int i=0,j=0;
        for(int i=0;i<t;i++){
            mp[p[i]]++;
        }
        int count = mp.size();
        
        while(j<n){
            if(mp.find(s[j])!=mp.end()){
                mp[s[j]]--;
                if(mp[s[j]]==0) 
                    count--;
            }
            if(j-i+1 == t){
                if(count == 0)
                    ans.push_back(i);
                if(mp.find(s[i])!=mp.end()) {
                    mp[s[i]]++;
                    if(mp[s[i]]==1)
                        count++;
                }
                i++;
            }
            j++;
        }
        return ans;
    }
    
};