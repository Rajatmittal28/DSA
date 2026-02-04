// Given an input stream of A of n characters consisting only of lower case alphabets. The task is to find the first non repeating character, each time a character is inserted to the stream. If there is no such character then append '#' to the answer.
// Input: A = "aabc" Output: "a#bb"
// sliding window with queue

string FirstNonRepeating(string A)
{
    string ans = "";
    int n = A.length();
    queue<int> q;
    char c;
    unordered_map<char, int> mp;
    for (int i = 0; i < n; ++i) {
        mp[A[i]]++;
        if (mp[A[i]] == 1)
            q.push(A[i]);
        while (!q.empty() && mp[q.front()] != 1) {
            if (mp[q.front()] == 1) {
                c = q.front();
                break;
            }
            else
                q.pop();
        }
        if (!q.empty())
            c = q.front();
        else
            c = '#';
        ans += c;
    }
    return ans;
}