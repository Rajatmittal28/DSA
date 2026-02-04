//recursive solution 

#include<bits/stdc++.h>
using namespace std;

int fibo(int n){
    if(n==0 || n==1)    
        return n;
    int fn1 = fibo(n-1);
    int fn2 = fibo(n-2);
    int fn = fn1+fn2;
    return fn;
}

int main()
{
    int n;
    cin>>n;
    cout<<fibo(n);
}





// memoization solution (top down approch)
// in this approch we need a array filled with all elements 0 of size n+1

#include<bits/stdc++.h>
using namespace std;

int fibo(int n,int memo[]){
    if(n==0 || n==1)    
        return n;
    if(memo[n]!=0)
        return memo[n];
    int fn1 = fibo(n-1,memo);
    int fn2 = fibo(n-2,memo);
    int fn = fn1+fn2;
    memo[n] = fn; 
    return fn;
}

int main()
{
    int n;
    cin>>n;
    int memo[n+1]={0}; 
    cout<<fibo(n,memo);
}




// dp solution (bottom up approch) (iterative way of recursive solution)
// in this approch we need a array of size n+1 with some intialization (according to question)

#include<bits/stdc++.h>
using namespace std;

int fibo(int n){
    int dp[n+1];
    dp[0]=0;
    dp[1]=1;
    for(int i=2;i<=n;i++){
        dp[i] = dp[i-1]+dp[i-2];
    }
    return dp[n];
}

int main()
{
    int n;
    cin>>n;
    cout<<fibo(n);
}