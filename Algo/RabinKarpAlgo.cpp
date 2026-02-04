// avarage and best case T.C. - O(M+N)
// worst case T.C. - O(MN)

// hash(S) = S[0]*power^(n-1) + S[1]*power^(n-2) + ... + S[n-1]*power^0

int main() {
    string txt = "AABAACBAA", pat = "BAA";
    int power = 26;
    int prime = 5381;
    int patLen = pat.size();
    int txtLen = txt.size();
    if (patLen > txtLen) {
      cout << "No matches (pattern is longer than text)" << endl;
      return 0;
    }
    // Step 1: Compute hash for pattern using descending powers using hash(S) formula 
    // will compute from end to calculate pow simply in next iteration, here we just need to mulitply it with 26 for next iteration
    // we will calculate for pattern string and first window string of text string, window size = size of pattern string
    long long hashpat = 0;
    long long hashtxt = 0;
    long long temppow = 1;
    for (int i = patLen - 1; i >= 0; i--) {
      int valPat = (pat[i] - 'A' + 1);
      int valTxt = (txt[i] - 'A' + 1);
      hashpat = (hashpat + valPat * temppow) % prime;
      hashtxt = (hashtxt + valTxt * temppow) % prime;
      temppow = (temppow * power) % prime;
    }

    // Precompute highest power = power^(patLen-1) % prime for use in rolling hash
    // this we will use for updating value of hash while we will loop 
    // bcoz each time we will remove leftmost char so each time we have to calculate (26^(lenght-1)), length = pattern lenght
    // it is fixed length so calculate just once to avoid over calculation
    long long highestPow = 1;
    for (int i = 1; i < patLen; i++) {
      highestPow = (highestPow * power) % prime;
    }

    // Step 2: Slide the window and update hash
    int l = 0;
    for (int r = patLen - 1; r < txtLen; r++, l++) {
        if (hashtxt == hashpat && txt.substr(l, patLen) == pat) {
          cout << "Match at index " << l << endl;
        }
        // Slide window: remove left char, add new right char
        if (r + 1 < txtLen) {
            int leftChar = txt[l] - 'A' + 1;
            int rightChar = txt[r + 1] - 'A' + 1;
            // Remove contribution of leftmost character - remove (26^(len-1)*(txt[i])) -> txt[i]=leftchat, 26^(len-1)=highestPow
            // we do not need to compute it again and again bcoz every time we will remove leftmost so value will be same
            hashtxt = (hashtxt - (leftChar * highestPow) % prime + prime) % prime;
            // Now we must shift all remaining characters in left so now we also have to powers up by one for each char (like sliding a polynomial one step left),  
            // hence: hashtxt * power ⇒ shifts all terms left by one degree. 
            // + rightChar ⇒ add the new character as the constant term ((power^0)*(rightchar)) = rightchar , so add it only 
            hashtxt = (hashtxt * power) % prime;
            hashtxt = (hashtxt + rightChar) % prime;
        }
    }
    return 0;
}
