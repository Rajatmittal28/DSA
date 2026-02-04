// given a number n find count of all unique digits number from 0 to 10^n-1


// brute force method 
// if number is fullfilling condition means +1 else same previous ans
#include<bits/stdc++.h>
using namespace std;
#define int long long int
bool isunique(int num) {
    if(num<=10) return true;
    map<int,int> mp;
    while(num > 0){
        int r = num%10;
        if(mp.find(r) != mp.end()) return false;
        mp[r]++;
        num=num/10;
    }
    return true;
}
int solve(int val) {
    int count = 1;
    for(int i=1;i<val+1;i++){
        if(isunique(i))
           count++;
    }
    return count;
}
int32_t main() {
    int n;
    cin>>n;
    cout<<solve(pow(10,n)-1);
}



// optimized 

// we divided our index by number of digits
// ind 1 (1-9 all single digits number) in dp at index 1 we will store all non duplicate numbes in this range
// ind 2 (10-99) 
// ind 0 (special for 0) non duplicates = 1(bcoz 0 is single digit) so dp[0]=1
// for ans we need to add all elements of dp array

#include<bits/stdc++.h>
using namespace std;
#define int long long int

int solve(int n)
{
    int dp[n+1];
    dp[0]=1;

    int d1,nd1,d,nd;
    d1=0;nd1=1;          // duplicates and nonduplicates at previous level
    for(int i=1;i<n+1;i++){
        d=d1*10+(i-1)*nd1;
        nd=pow(10,i)-pow(10,i-1)-d;
        dp[i]=nd;
        d1=d;nd1=nd;
    }
    
    int sum=0;
    for(auto itr:dp)            // if there are q queries type questions we can go for prefix sum
        sum+=itr;
    return sum;
}

int32_t main()
{
    int n;
    cin>>n;
    cout<<solve(n);
}








