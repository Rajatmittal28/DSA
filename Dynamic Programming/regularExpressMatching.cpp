// 10. Regular Expression Matching
// Given an input string s and a pattern p, implement regular expression matching with support for '.' and '*' where:
// '.' Matches any single character.​​​​ '*' Matches zero or more of the preceding element.
// The matching should cover the entire input string (not partial).

 
// pepcoding 
// '*' Matches zero or more of the preceding element. => meaning of this line =>   
// a* can become -> (if a* become null then ''), (if a* become aa* then aa*) (if a* become aaa* then aaa*) 
// means a* can make null char or unlimited number of char which is preceding means just behind char 
// and the case having unlimited number of char we can write that case by just taking one char and * remain same => a* = aa* (bcoz here still we have * so that * again can make unlimited char)
// so finally * has 2 cases (become null) (become char+char*) (a* => null,aa*) (so see  rows upper result)

class Solution {
public:
    bool isMatch(string s, string p) {
        int sl=s.size();
        int pl=p.size();
        bool dp[pl+1][sl+1];
        for(int j=1;j<=sl;j++){
            dp[0][j]=false;
        }
        dp[0][0]=true;
        for(int i=1;i<=pl;i++){
            if(p[i-1]=='*'){
                dp[i][0]=dp[i-2][0];
            }
            else{
                dp[i][0]=false;
            }
        }
        for(int i=1;i<=pl;i++){
            for(int j=1;j<=sl;j++){
                if(p[i-1]==s[j-1] || p[i-1]=='.'){
                    dp[i][j]=dp[i-1][j-1];
                }
                else if(p[i-1]=='*'){
                    dp[i][j] = dp[i-2][j] || (p[i-2]==s[j-1] || p[i-2]=='.' ? dp[i][j-1] : false );
                }
                else{
                    dp[i][j]=false;
                }
            }
        }
        return dp[pl][sl];
    }
};