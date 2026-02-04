// 1647. Minimum Deletions to Make Character Frequencies Unique
// A string s is called good if there are no two different characters in s that have the same frequency.
// Given a string s, return the minimum number of characters you need to delete to make s good.
// The frequency of a character in a string is the number of times it appears in the string. For example, in the string "aab", the frequency of 'a' is 2, while the frequency of 'b' is 1.

 
class Solution {
public:
    int minDeletions(string s) {
          vector<int> fre(26,0);
          for(char ch : s){
              fre[ch - 'a']++;
          }
        
          vector<int> freq;
          for(int i=0; i<26; i++){
              if(fre[i] > 0) freq.push_back(fre[i]);
          }
          sort(freq.begin(),freq.end());
        
          map<int,int> visited;
          int del = 0;
          for(int i=0; i<freq.size(); i++){
              while(visited[freq[i]]){
                  del++;
                  freq[i]--;
              }
                if(freq[i] > 0) visited[freq[i]]++;
                
          }
        return del;     
    }
};