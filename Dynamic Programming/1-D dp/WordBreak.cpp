
// we are storing count in dp but here only taking use to check is making words possible or not
// if dp[len-1]>=1 means count of words >=1 so return true else false
// dp[len-1] denoting count of words

#include <bits/stdc++.h>
using namespace std;

bool wordbreak(string s, vector<string> &wordDict)
{
    int len = s.length();
    int dp[len] = 0;
    for (int i = 0; i < len; i++){
        for (int j = 0; j <= i; j++) {
            if (find(wordDict.begin(), wordDict.end(), s.substr(j, i + 1)) != wordDict.end()) {
                if (j > 0)
                    dp[i] += dp[j - 1];
                else
                    dp[i] += 1;
            }
        }
    }
    if (dp[len - 1] >= 1)  return true;
    else                   return false;
}

int main()
{
    int n;
    cin >> n;
    vector<string> wordDict;
    for (int i = 0; i < n; i++)
    {
        string word;
        cin >> word;
        wordDict.push_back(word);
    }
    string sentence;
    cin >> sentence;
    cout << wordbreak(sentence, wordDict);
}





// optimized

#include <bits/stdc++.h>
using namespace std;

bool wordBreak(string A, vector<string> &B) {
    vector<bool> dp(A.length() + 1, false);
    dp[0] = true;
    for (int i = 1; i <= A.length(); i++) {
        for (auto x : B) {
            int n = x.length();
            if (dp[i - 1] && (A.substr(i - 1, x.length()) == x)) {
                dp[i + n - 1] = true;
            }
        }
    }
    return dp[A.length()];
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<string> dict;
        for (int i = 0; i < n; i++)
        {
            string S;
            cin >> S;
            dict.push_back(S);
        }
        string line;
        cin >> line;
        cout << wordBreak(line, dict) << "\n";
    }
}
