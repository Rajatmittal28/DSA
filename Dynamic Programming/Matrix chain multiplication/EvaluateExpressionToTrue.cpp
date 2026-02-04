// given a string with chars(t,f,&,|,^)   put parathensis in between string so if we evalute this as a expression then its answer come true
// find number of ways to put ()

// recursive solution

#include<bits/stdc++.h>
using namespace std;

int solve(string str,int i,int j,bool istrue)
{
    if(i>j)
        return 0;
    if(i==j){
        if(istrue)
            return str[i]=='T'?1:0;
        else
            return str[i]=='F'?1:0;
    }
    int ans=0;
    for(int k=i+1;k<=j-1;k+=2){         // k is always at oprator so starts from i+1 bcoz i=f/t also k+=2 bcoz of this
        int lt = solve(str,i,k-1,true);
        int lf = solve(str,i,k-1,false);
        int rt = solve(str,k+1,j,true);
        int rf = solve(str,k+1,j,false);
        // how many ways are there we can make expression true if operator is and(&) (if istrue = true the both sides shold be true) (is istrue=false then other 3 comboninations)
        if(str[k]=='&'){
            if(istrue)
                ans = ans+lt*rt;
            else
                ans = ans+lf*rt+lf*rf+lt*rf;
        }
        // ways to make expression true if operator is or(|)
        else if(str[k]=='|'){
            if(istrue)
                ans = ans+lf*rt+lt*rt+lt*rf;
            else
                ans=ans+rf*lf;
        }
        //ways to make expression true if operator is xor(^)
        else if(str[k]=='^'){
            if(istrue)
                ans=ans+lf*rt+rf*lt;
            else
                ans=ans+lt*rt+lf*rf;
        }
    }
    return ans;

}

int main()
{
    string str;
    cin>>str;
    int n = str.length();
    int i=0,j=n-1;
    cout<<solve(str,i,j,true);
}





// memoization 

#include<bits/stdc++.h>
using namespace std;

int solve(string str,int i,int j,bool istrue,vector<vector<vector<int>>> &memo)
{
    if(i>j)
        return 0;
    if(i==j) {
        if(istrue)
            return str[i]=='T'?1:0;
        else
            return str[i]=='F'?1:0;
    }
    if(memo[i][j][istrue] != -1) return memo[i][j][istrue];
    int ans=0;
    for(int k=i+1;k<=j-1;k+=2) {        
        int lt = solve(str,i,k-1,true,memo);
        int lf = solve(str,i,k-1,false,memo);
        int rt = solve(str,k+1,j,true,memo);
        int rf = solve(str,k+1,j,false,memo);
        if(str[k]=='&'){
            if(istrue)
                ans = ans+lt*rt;
            else
                ans = ans+lf*rt+lf*rf+lt*rf;
        }
        else if(str[k]=='|'){
            if(istrue)
                ans = ans+lf*rt+lt*rt+lt*rf;
            else
                ans=ans+rf*lf;
        }
        else if(str[k]=='^'){
            if(istrue)
                ans=ans+lf*rt+rf*lt;
            else
                ans=ans+lt*rt+lf*rf;
        }
    }
    return memo[i][j][istrue] = ans;

}

int main()
{
    string str;
    cin>>str;
    int n = str.length();
    int i=0,j=n-1;
    vector<vector<vector<int>>> memo(n,vector<vector<int>>(n,vector<int>(2,-1)));
    cout<<solve(str,i,j,true,memo);
}
















// memoization
// here 3 varibles are changeble so 3d matrix but we can use map to store and check and return

// key = i+" "+j+" "+istrue , val=ans

#include<bits/stdc++.h>
using namespace std;

unordered_map<string,int> memo;
int t[201][201][2];

int solve(string str,int i,int j,bool istrue)
{
    if(i>j)
        return 0;
    if(i==j){
        if(istrue)
            return str[i]=='T'?1:0;
        else
            return str[i]=='F'?1:0;
    }

    string key = to_string(i);
    key.push_back(' ');
    key.append(to_string(j));
    key.push_back(' ');
    key.append(to_string(istrue));
    if(memo.find(key) != memo.end())
        return memo[key];

    int ans=0;
    for(int k=i+1;k<=j-1;k+=2){
        int lt = solve(str,i,k-1,true);
        int lf = solve(str,i,k-1,false);
        int rt = solve(str,k+1,j,true);
        int rf = solve(str,k+1,j,false);
        if(str[k]=='&'){
            if(istrue)
                ans = ans+lt*rt;
            else
                ans = ans+lf*rt+lf*rf+lt*rf;
        }
        else if(str[k]=='|'){
            if(istrue)
                ans = ans+lf*rt+lt*rt+lt*rf;
            else
                ans=ans+rf*lf;
        }
        else if(str[k]=='^'){
            if(istrue)
                ans=ans+lf*rt+rf*lt;
            else
                ans=ans+lt*rt+lf*rf;
        }
    }
    memo[key]=ans;
    return ans;
}

int main()
{
    string str;
    cin>>str;
    int n = str.length();
    int i=0,j=n-1;
    cout<<solve(str,i,j,true);
}





// memo 

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int memo[202][202][2];

    int func(string &S, int i, int j, bool isTrue)
    {
        if (memo[i][j][isTrue] == -1)
        {
            int count = 0;
            int res = INT_MIN;

            if (i > j)
                res = false;
            if (i == j)
            {
                if (isTrue == true)
                    res = (S[i] == 'T');
                else
                    res = (S[i] == 'F');
            }

            for (int k = i + 1; k < j; k += 2)
            {
                int lT = func(S, i, k - 1, true);
                int lF = func(S, i, k - 1, false);
                int rT = func(S, k + 1, j, true);
                int rF = func(S, k + 1, j, false);
                if (S[k] == '|')
                {
                    if (isTrue == true)
                        count += lT * rF + lF * rT + lT * rT;
                    else
                        count += lF * rF;
                }

                else if (S[k] == '&')
                {
                    if (isTrue == true)
                        count += lT * rT;
                    else
                        count += lF * rT + lT * rF + lF * rF;
                }

                else if (S[k] == '^')
                {
                    if (isTrue == true)
                        count += lT * rF + lF * rT;
                    else
                        count += lT * rT + lF * rF;
                }
            }
            res = (res == INT_MIN) ? count : res;
            memo[i][j][isTrue] = res % 1003;
        }
        return memo[i][j][isTrue] % 1003;
    }

    int countWays(int N, string S)
    {
        memset(memo, -1, sizeof(memo));
        return func(S, 0, S.size() - 1, true);
    }
};

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int N;
        cin >> N;
        string S;
        cin >> S;

        Solution ob;
        cout << ob.countWays(N, S) << "\n";
    }
    return 0;
}