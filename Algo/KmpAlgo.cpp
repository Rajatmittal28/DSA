// T.C. - O(M+N)
// Naive approach checks all starting positions in word and compares characters one by one. Time complexity: O(M×N).
// KMP avoids unnecessary comparisons by using a precomputed LPS (Longest Prefix Suffix) array.
// 1. LPS Array: lps[i] stores the length of the longest proper prefix which is also a suffix for the substring pattern[0...i].
// 2. Pattern Search: If characters match, move both i and j.
// If mismatch: If j > 0, then go to lps[j-1]. If j == 0, move i only.  - use already computed lps array
// If full pattern matched (j == n), return i - j as starting index.
//abcabx, i=0,len=0, start running code and do dry run   (ab is larget prefix which is suffix also)
void computelps(string pattern,int n,vector<int>&lps) {
    int i=1;
    // len will work as iterator also we are traversing also by this len var
    int len=0;
    // will always be zero 
    lps[0]=0;
    while(i<n) {
        // If characters match, extend current LPS by one
        if(pattern[i] == pattern[len]) {
            len++;   // increase the length of the current matching prefix/suffix
            lps[i] = len;   // store it in the lps array
            i++;           // move to next character
        }
        else  { // mismatch case
            if(len!=0) {
                // Instead of moving i, we reduce the len
                // Why? We're trying to reuse previous LPS info and that is stored at previous location so just store lps[len-1]
                len = lps[len-1];
            }
            else { // No prefix suffix found, set LPS to 0 and move to next character
                lps[i] = 0;i++;
            }
        }
    }
}
int KMP(string word, string pattern) {
    int m = word.length();
    int n = pattern.length();
    if(n==0)         return 0;
    if(m==0 && n==0) return 0;
    if(n>m) return -1;
    vector<int> lps(n);
    computelps(pattern , n, lps);
    // word travese
    int i=0;
    // pattern traverse
    int j=0;
    while(i<m) {
        if(pattern[j] == word[i]) {
            i++;j++;
        }
        if(j==n) return i-j;
        if(i<m && pattern[j]!=word[i]) {
            // j!=0 means we can use some prefix which is suffix also so go to lps of previous index - bcoz this index store index of largest prefix which is suffix also
            // else just increase i only
            if(j!=0)  j = lps[j-1];
            else      i++;
        }
    }
    return -1;
}
int main() 
{
    string word,pattern;
    cin>>word;
    cin>>pattern;
    int ind = KMP(word, pattern);
    if(ind == -1) cout << "not found" << endl;
    else cout << "found at index " << ind << endl;
}

// if we have to store all occurences then we just have to store index instead of returning when we found first occurence
// so store in vector starting index of all occurences and return in the end 
// just one line change instead of returning (i-j) store it in vector,  and instead of returning 0,-1 return empty vector{}

class Solution {
  public:
  
    void computelps(string &pat,int n, vector<int> &lps) {
        int i=1;
        lps[0]=0;
        int len=0;
        while(i<n) {
            if(pat[len] == pat[i]) {
                len++;
                lps[i] = len;
                i++;
            }
            else {
                if(len!=0) {
                    len = lps[len-1];
                }
                else {
                    lps[i] = 0;
                    i++;
                }
            }
        }
        return ;
    }
  
    vector<int> search(string &pat, string &txt) {
        // code here.
        int n = pat.length();
        int m = txt.size();
        vector<int> lps(n);

        if(n==0)         return {};
        if(m==0 && n==0) return {};
        if(n>m) return {};
        computelps(pat,n,lps);
        vector<int> ans;
        int i=0;
        int j=0;
        
        while(i<m) {
            if(pat[j] == txt[i]) {
                i++;
                j++;
            }
            if(j==n) ans.push_back(i-j);
            if(i<m && pat[j]!=txt[i]) {
                if(j!=0)
                    j = lps[j-1];
                else
                    i++;
            }
        }
        return ans;
    }
};