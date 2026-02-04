// 2024. Maximize the Confusion of an Exam
// A teacher is writing a test with n true/false questions, with 'T' denoting true and 'F' denoting false. He wants to confuse the students by maximizing the number of consecutive questions with the same answer (multiple trues or multiple falses in a row).
// You are given a string answerKey, where answerKey[i] is the original answer to the ith question. In addition, you are given an integer k, the maximum number of times you may perform the following operation:
// Change the answer key for any question to 'T' or 'F' (i.e., set answerKey[i] to 'T' or 'F').
// Return the maximum number of consecutive 'T's or 'F's in the answer key after performing the operation at most k times.

class Solution {
public:
    
    int solve(string str,char x,int k) {
        int n = str.length();
        int i=0,j=0;
        int count=0, ans=0;
        while(j<n){
            if(str[j]!=x) count++;
            if(count == k) {
                int a = j+1,y=0;
                while(a<n && str[a]==x) y++,a++;
                int len = j-i+1 + y;
                ans = max(ans,len);
                while(str[i]==x) i++;
                i++;count--;
            }
            j++;
        }
        if(count<=k) ans = max(ans,j-i+1);
        return ans;
    }
    
    int maxConsecutiveAnswers(string answerKey, int k) {
        int tt=0,ff=0;
        int n = answerKey.length();
        for(int i=0;i<n;i++){
            if(answerKey[i]=='T') tt++;
            else ff++;
        }
        if(k >= min(ff,tt)) return n;
        char t = 'T';
        char f = 'F';
        int ans1 = solve(answerKey,t,k);
        int ans2 = solve(answerKey,f,k);
        return max(ans1,ans2);
    }
};