#include<bits/stdc++.h>
using namespace std;

bool isvalidpart(string part)
{
    if((part.length() > 3) || (part[0]=='0' && part.length()>1) || (stoi(part)<0 || stoi(part)>255))
        return false;
    return true;
}

bool isvalid(string part1,string part2,string part3,string part4)
{
    if(isvalidpart(part1) && isvalidpart(part2) && isvalidpart(part3) && isvalidpart(part4))
        return true;
    return false;
}

void GenrateAllPossibleIp(string str,int n,vector<string> &ans)
{
    for(int i=0;i<n-3;i++){
        for(int j=i+1;j<n-2;j++){
            for(int k=j+1;k<n-1;k++){
                string part1 = str.substr(0,i+1);
                string part2 = str.substr(i+1,j-i);
                string part3 = str.substr(j+1,k-j);
                string part4 = str.substr(k+1);
                if(isvalid(part1,part2,part3,part4)){
                    ans.push_back(part1+"."+part2+"."+part3+"."+part4);
                }
            }
        }
    }
}

int main()
{
    string str;
    cin>>str;

    vector<string> ans;
    int n = str.length();
    
    GenrateAllPossibleIp(str,n,ans);

    for(auto itr:ans)
        cout<<itr<<endl;
}