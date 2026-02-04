// find length of longrst alternating subseq( alternating subseq - a1>a2<a3>a4<a5 || a1<a2>a3<a4>a5)


#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    
    int inc=1,dec=1;
    for(int i=1;i<n;i++){
        if(arr[i]>arr[i-1])
            inc = dec+1;
        else if(arr[i] < arr[i-1])
            dec = inc+1;
    }
    cout<<max(inc,dec);
}