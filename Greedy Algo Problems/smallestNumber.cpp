// The task is to find the smallest number with given sum of digits as S and number of digits as D.
// Example 1:
// Input:
// S = 9 
// D = 2
// Output: 18
// Explanation:
// 18 is the smallest number possible with sum = 9 and total digits = 2.


#include<bits/stdc++.h> 
using namespace std; 

class Solution{   
public:
    string smallestNumber(int S, int D){
        if((9*D) < S)  return "-1";
        string ans = "";
        for(int i=D-1;i>=0;i--){
            if(S>9){
                ans += '9';
                S -= 9;
            }
            else {
                if(i==0){
                    ans += to_string(S);
                }
                else {
                    ans += to_string(S-1);
                    i--;
                    while(i>0){
                        ans += '0';
                        i--;
                    }
                    ans += '1';
                    break;
                }
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    
    }
};

int main() 
{ 
    int t;
    cin>>t;
    while(t--)
    {
        int S,D;
        cin >> S >> D;
        Solution ob;
        cout << ob.smallestNumber(S,D) << endl;
    }
    return 0; 
}  