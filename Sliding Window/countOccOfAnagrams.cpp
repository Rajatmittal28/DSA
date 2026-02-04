// given 2 strings count occ of anagrams 
// example  s: "forxxorfxdofr" , t: "for"
// anagrams :- "for", "rof", "orf", "ofr", "rfo", "fro" means freq same for every char order does not matter 


int countOccOfAnagrams(string txt,string ptr){
    map<char,int> mp;
    int ans = 0;
    for(int i=0;i<ptr.length();i++)
        mp[ptr[i]]++;
    int count = mp.size();
    int i=0,j=0,k=ptr.length(),n=txt.length();
    while(j < n){
        if(mp.find(txt[j]) != mp.end()){
            mp[txt]--;
            if(mp[txt] == 0)    
                count--;
        }
        if(j-i+1 < k) j++;
        else if(j-i+1 == k){
            if(count == 0) ans++;
            if(mp.find(txt[i]) != mp.end()){
                mp[txt[i]]++;
                if(mp[txt[i]] == 1) 
                    count++;
            }
            i++;j++;
        } 
    }
    return ans;
}