// 127. Word Ladder
// A transformation sequence from word beginWord to word endWord using a dictionary wordList is a sequence of words beginWord -> s1 -> s2 -> ... -> sk such that: Every adjacent pair of words differs by a single letter.
// Every si for 1 <= i <= k is in wordList. Note that beginWord does not need to be in wordList.sk == endWord
// Given two words, beginWord and endWord, and a dictionary wordList, return the number of words in the shortest transformation sequence from beginWord to endWord, or 0 if no such sequence exists.
// Example 1: Input: beginWord = "hit", endWord = "cog", wordList = ["hot","dot","dog","lot","log","cog"] Output: 5



class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        map<string,bool> mp;
        bool ispresent = false;
        for(auto i:wordList){
            if(i==endWord)
                    ispresent=true;
            mp[i]=false;
        }
        if(ispresent==false)
                return 0;
        int ans=0;
        queue<string> q;
        q.push(beginWord);
        while(!q.empty()){
            ans++;
            int sz = q.size();
            while(sz--){
                string str = q.front();
                q.pop();
                mp[str]=true;
                for(int i=0;i<str.length();i++){
                    string temp = str;
                    for(char j='a';j<='z';j++){
                        temp[i]=j;
                        if(temp==str)
                                continue;
                        if(temp==endWord)
                            return ans+1;
                        if(mp.find(temp)!=mp.end() && mp[temp]==false){
                            q.push(temp);
                            mp[temp]=true;
                        }
                    }
                }
            }
        }
        return 0;
    }
};