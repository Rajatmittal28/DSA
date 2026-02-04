#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,k;
    cin>>n>>k;

    vector<int> nums;
    long long int fact=1;
    for(int i=1;i<n;i++){
        fact=fact*i;
        nums.push_back(i);
    }
    nums.push_back(n);

    string ans="";
    k--;


    while(true){
        ans = ans + to_string(nums[k/fact]);         // first find block number by k/fact
        nums.erase(nums.begin() + k/fact);         //now erase that number from nums array
        if(nums.size() == 0)                  //check if size becomes 0 or not
            break;
        k = k%fact;                    //now k will change according to block size
        fact = fact/nums.size();            //make fact of previous num
    }



    cout<<ans;
}