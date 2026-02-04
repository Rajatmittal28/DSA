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