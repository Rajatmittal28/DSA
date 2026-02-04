// given 2 string (s,t) find minimum length of a substring of s which contain all char of t and have same number of occ of all char that are present in t 
// ex :-  s:"abtimetopractice" t:"toc"   output = "toprac" this substring fulfill all conditions


// method 1
int smallestWindowSize(string s,string p){
    int i,j,count=0;
    int frq[26];
    memset(freq,0,sizeof(freq));
    int min_len = INT_MAX,start_ind = 0, end_ind = -1;
    map<int,int> mp;
    for(i=0;i<p.size();i++){
        freq[p[i]-'a']++;
        if(freq[p[i]-'a'] == 1){
            mp[p[i]-'a']=1;
            count++;
        }
    }
    i=0,j=0;
    while(j < s.length()){
        if(count > 0){
            if(mp[s[j] - 'a']){
                freq[s[j]-'a']--;
                if(freq[s[j]-'a'] == 0)
                    count--;
            }
        }
        if(coun == 0){
            while(count < 1){
                if(!mp[s[i]-'a']){
                    i++;
                    continue;
                }
                freq[s[i]-'a']++;
                if(freq[s[i]-'a']==1){
                    count++;
                    if(j-i+1 < min_len){
                        min_len = j-i+1;
                        start_ind = i;
                        end_ind = j;
                    }
                    i++;
                    break;
                }
            }
            j++;
        }
    }
    return min_len;
}


// method 2
int smallestWindowSize(string s,string s1){
    unordered_map<char,int> mp;
    for(int i=0;i<s1.length();i++)
        mp[s1[i]]++;
    
    int min_len=INT_MAX,start_ind=0,end_ind=-1;
    int i=0,j=0,count=mp.size();
    while(j<s.length()){
        if(mp.find(s[j]) != mp.end()){
            mp[s[j]]--;
            if(mp[s[j]] == 0)
                count--;
        }
        if(count > 0) j++;
        else if(count == 0){
            min_len = min(min_len,j-i+1);
            start_ind = i;
            end_ind = j;
            while(count == 0){
                if(mp.find(s[i]) == mp.end()){
                    i++;
                    min_len = min(min_len,j-i+1);
                    start_ind = i;
                    end_ind = j;
                }
                else {
                    mp[s[i]]++;
                    if(mp[s[i]] == 0){
                        i++;
                        count++;
                    }
                    else {
                        i++;
                        min_len = min(min_len,j-i+1);
                        start_ind = i;
                        end_ind = j;
                    }
                }
            }
            j++:
        }
    }
    return min_len;
}

// method 3  here we are finding that substring insetead of length

string smallestWindowSize(string s,string t){
    map<char,int> mp;
    for(char i : t) 
        mp[i]++;
    int i=0,j=0,ans=INT_MAX,count=mp.size(),start=0;
    while(j < s.length()){
        if(mp.find(s[j]) != mp.end()){
            mp[s[j]]--;
            if(mp[s[j]] == 0)
                count--;
        }
        if(count == 0){
            if(j-i+1 < ans){
                start = i;
                ans = j-i+1;
            }
            while(count == 0){
                if(mp.find(s[i]) != mp.end()){
                    mp[s[i]]++;
                    if(mp[s[i]] > 0){
                        count++;
                        if(j-i+1 < ans){
                            ans = j-i+1;
                            start = i;
                        }
                    }
                }
                i++;
            }
        }
        j++;
    }

    return ans==INT_MAX ? "" : s.substr(start,ans);
}