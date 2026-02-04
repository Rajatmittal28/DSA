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