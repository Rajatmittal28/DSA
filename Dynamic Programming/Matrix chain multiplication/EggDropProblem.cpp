// given number of floors and eggs find minimum number of attemps to find threesold floor(from which floor if we drop egg rgg will not break but just from upper floor if we drop egg then egg will break)


//recursive solution

#include<bits/stdc++.h>
using namespace std;

int solve(int floor,int egg)
{
    if(floor==0||floor==1||egg==1)
        return floor;
    int ans=INT_MAX,tempans;
    for(int i=1;i<=floor;i++){
        tempans = 1+max(solve(i-1,egg-1),solve(floor-i,egg));
        ans=min(tempans,ans);
    }
    return ans;
}

int main()
{
    int floor,egg;
    cin>>floor>>egg;
    cout<<solve(floor,egg);
}





// memoization (top down)


#include<bits/stdc++.h>
using namespace std;

int solve(int floor,int egg,vector<vector<int>> &memo)
{
    if(floor==0 || floor==1 || egg==1)
        return floor;
    if(memo[floor][egg]!=-1)
        return memo[floor][egg];
    int ans=INT_MAX,tempans;
    for(int i=1;i<=floor;i++){
        tempans = 1+max(solve(i-1,egg-1,memo),solve(floor-i,egg,memo));
        ans=min(tempans,ans);
    }
    memo[floor][egg] = ans;
    return ans;
}

int main()
{
    int floor,egg;
    cin>>floor>>egg;
    vector<vector<int>> memo(floor+1,vector<int>(egg+1,-1));
    cout<<solve(floor,egg,memo);
}




// optimization we can use binary search instead of i loop(in which we are checking at every floor) we can check at mid floor then two parts are there so go at mid of each part

// also can do this in recursive code

#include<bits/stdc++.h>
using namespace std;

int solve(int floor,int egg,vector<vector<int>> &memo)
{
    if(floor==0||floor==1||egg==1)
        return floor;
    if(memo[floor][egg]!=-1)
        return memo[floor][egg];
    int ans=INT_MAX,tempans;
    int l=1,h=floor;
    while(l<=h){
        int mid=(l+h)/2;
        int low = solve(mid-1,egg-1,memo);
        int high = solve(floor-mid,egg,memo);
        tempans = 1+max(low,high);
        ans = min(ans,tempans);
        if(low<high)       l=mid+1;
        else          h=mid-1;
    }
    memo[floor][egg]=ans;
    return ans;
}

int main()
{
    int floor,egg;
    cin>>floor>>egg;
    vector<vector<int>> memo(floor+1,vector<int>(egg+1,-1));
    cout<<solve(floor,egg,memo);
}


// best optimized
class Solution {
public:
    int solve(int e,int f,vector<vector<int>> &memo){
        // if egg=1 then start from below and in worst case we need floor numbers of attemps try with each floor 
        if(f==0 || f==1 || e==1) return f;
        if(memo[e][f] != -1) return memo[e][f];
        int ans = INT_MAX;
        int start = 0,end = f;
        while(start <= end){
            int mid = (start + end) / 2;
            int low = 0, high = 0;
            // if egg break then only find in lower part means (mid-1)
            if(memo[e-1][mid-1] != -1)
                low = memo[e-1][mid-1];
            else {
                low = solve(e-1,mid-1,memo);
                memo[e-1][mid-1] = low;
            }
            // if egg not break then only find in upper part means (f-mid)
            if(memo[e][f-mid] != -1)
                high = memo[e][f-mid];
            else {
                high = solve(e,f-mid,memo);
                memo[e][f-mid] = high;
            }
            // we have to find min attemps in worst case so for worst case first find worst means take max of both possiblities
            // choose worst when there is luck factor so took max of both cases (egg break,egg survive)
            int temp = 1 + max(low,high);
            // now take min for min number of attemps
            // now we choice now choose best so took min 
            ans = min(temp,ans);
            
            // now check if high is bigger then check in upper part bcoz check in worst part
            // now we choice now choose best so took min 
            if(low < high) start = mid+1;
            else           end = mid-1;
        }
        return memo[e][f] = ans;
    }
    
    int superEggDrop(int e, int f) {
        vector<vector<int>> memo(e+1,vector<int>(f+1,-1));
        return solve(e,f,memo);
    }
};