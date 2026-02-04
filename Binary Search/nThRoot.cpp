// we are given a number we have to find its square root 
// also we are given a value d this is the number of digits that we have to tell in answer after decimal point 


#include <bits/stdc++.h>
using namespace std;


double multiply (double val,int n)
{
    double ans = 1.0;
    for(int i=1;i<=n;i++)
        ans *= val;
    return ans;
}

double nthRoot(double x,int n)
{
    double start = 1;
    double end = x;
    double d = 1e-6;
    while((end - start) > d){
        double mid = start + (end - start) / 2.0;
        if(multiply(mid,n) < x)                         // if want to find square root then n=2 and simply check mid*mid < x 
            start = mid;
        else 
            end = mid; 
    }
    return start;
}

int main()
{
    double x;
    cin>>x;
    int n;
    cin>>n;
    cout<<nthRoot(x,n)<<endl;
    cout<<pow(x,(double)(1.0/(double)n))<<endl;
}