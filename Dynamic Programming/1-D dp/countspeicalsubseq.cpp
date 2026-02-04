// given string (only abc chars) (count number of subseq of a+b+c+ type)   (menas all a together then all b together then all c together) (aabcc)(abbcc)

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string str;
    cin>>str;
    int a=0,ab=0,abc=0;

    for(int i=0;i<str.length();i++){
        if(str[i]=='a'){
            a=2*a+1;
        }
        else if(str[i]=='b'){
            ab=2*ab+a;
        }
        else if(str[i]=='c'){
            abc=2*abc+ab;
        }
    }
    cout<<abc;
}

// for - abcabc consider this like(abca'b'c') =>ans(abc,abcc',abc',abb'c',ab'c',aa'b'c',a'b'c')=7