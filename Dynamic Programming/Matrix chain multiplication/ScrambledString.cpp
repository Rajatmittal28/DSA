// given two strings check are they scrambled or not


// recursive solution 

#include<bits/stdc++.h>
using namespace std;

int solve(string str1,string str2)
{
    if(str1.compare(str2)==0)
        return 1;
    if(str1.length()<=1)
        return 0;
    int n = str1.length();
    for(int i=1;i<=str1.length()-1;i++){
        if((solve(str1.substr(0,i),str2.substr(n-i,i)) && solve(str1.substr(i,n-i),str2.substr(0,n-i))) || 
           (solve(str1.substr(0,i),str2.substr(0,i)) && solve(str1.substr(i,n-i),str2.substr(i,n-i)))    )
            return 1;
    }
    return 0;
}

int isscrambled(string str1,string str2)
{
    if(str1.length()!=str2.length())
        return 0;
    if(str1.length()==0 && str2.length()==0)
        return 1;
    return solve(str1,str2);
}

int main()
{
    string str1,str2;
    cin>>str1>>str2;

    cout<<isscrambled(str1,str2);
}











// memoization (top down)
// use map (key = string1+" "+string2) (val=ans)


#include<bits/stdc++.h>
using namespace std;
unordered_map<string,int> memo;

int solve(string str1,string str2)
{
    if(str1.compare(str2)==0)
        return 1;
    if(str1.length()<=1)
        return 0;
    
    string key = str1;
    key.push_back(' ');
    key.append(str2);
    if(memo.find(key)!=memo.end())
        return memo[key];

    int n = str1.length();
    for(int i=1;i<=str1.length()-1;i++){
        if((solve(str1.substr(0,i),str2.substr(n-i,i)) && solve(str1.substr(i,n-i),str2.substr(0,n-i))) || 
           (solve(str1.substr(0,i),str2.substr(0,i)) && solve(str1.substr(i,n-i),str2.substr(i,n-i)))    )
            return memo[key] = 1;
    }
    return memo[key] = 0;
}

int isscrambled(string str1,string str2)
{
    if(str1.length()!=str2.length())
        return 0;
    if(str1.length()==0 && str2.length()==0)
        return 1;
    return solve(str1,str2);
}

int main()
{
    string str1,str2;
    cin>>str1>>str2;

    cout<<isscrambled(str1,str2);
}

