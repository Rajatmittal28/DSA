//Q.1  given array = (1,2,3) sum = 4       then ans = {(1,1,1,1),(1,1,2),(1,3),(2,2)}  means we can also consider duplicate elements in ans
// find all these combinations 



class Solution {
public:
    vector<vector<int>> result;
    
    void comSum(vector<int> &curr, int curInd, int sum, vector<int> &candidates, int target, int n){
        if(sum == target){
            result.push_back(curr);
            return;
        }      
        else if(sum > target){
            return;
        }
        
        for(int i = curInd; i < n; i++){
            curr.push_back(candidates[i]);
            sum += candidates[i];
            // call again on i not on i+1 bcoz we can select same element again and again 
            comSum(curr, i, sum, candidates, target, n);
            sum -= candidates[i];
            curr.pop_back();
        }
    }
    
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> curr;
        int sum = 0;
        int n = candidates.size();
        comSum(curr, 0, sum, candidates, target, n);
        return result;
    }
};









// #include<bits/stdc++.h>
// using namespace std;

// void Combinationsum(vector<int> &arr,int n,int ind,int currsum,int target,vector<int> &ans,vector<vector<int>> &answer)
// {
//     if(currsum==target){
//         answer.push_back(ans);
//         return;
//     }
//     if(ind==n || currsum>target)    
//         return;
    
//     //include currelement we will not increase ind suppose we include 1 then 1 can also come again in ans (duplicate allow 1,1,1,1) so we will call on same ind  {if we want answer without duplicates then just increase ind also this time when include element}
//     currsum+=arr[ind];
//     ans.push_back(arr[ind]);
//     Combinationsum(arr,n,ind,currsum,target,ans,answer);
//     currsum-=arr[ind];   //backtrack whatever changes we had done in which elements make that changes undo
//     ans.pop_back();       //backtrack

//     //not include element then increase ind by 1
//     Combinationsum(arr,n,ind+1,currsum,target,ans,answer);

// }

// int main()
// {
//     int n;
//     cin>>n;

//     vector<int> arr(n);
//     for(auto &i : arr)
//         cin>>i;

//     int target;
//     cin>>target;

//     int currsum=0,ind=0;
//     vector<int> ans;
//     vector<vector<int>> answer;

//     Combinationsum(arr,n,ind,currsum,target,ans,answer);

//     for(auto it : answer){
//         for(auto jt : it){
//             cout<<jt<<" ";
//         }
//         cout<<endl;
//     }
// }







//Q.2


// duplicates not allow 


// #include<bits/stdc++.h>
// using namespace std;

// void Combinationsum(vector<int> &arr,int n,int ind,int currsum,int target,vector<int> &ans,vector<vector<int>> &answer)
// {
//     if(currsum==target){
//         answer.push_back(ans);
//         return;
//     }
//     if(ind==n || currsum>target)    
//         return;

//     // just increase the ind every time wheather we include currelement or not 
//     currsum+=arr[ind];
//     ans.push_back(arr[ind]);
//     Combinationsum(arr,n,ind+1,currsum,target,ans,answer);
//     currsum-=arr[ind];   //backtrack whatever changes we had done in which elements make that changes undo
//     ans.pop_back();       //backtrack

//     Combinationsum(arr,n,ind+1,currsum,target,ans,answer);

// }

// int main()
// {
//     int n;
//     cin>>n;

//     vector<int> arr(n);
//     for(auto &i : arr)
//         cin>>i;

//     int target;
//     cin>>target;

//     int currsum=0,ind=0;
//     vector<int> ans;
//     vector<vector<int>> answer;

//     Combinationsum(arr,n,ind,currsum,target,ans,answer);

//     for(auto it : answer){
//         for(auto jt : it){
//             cout<<jt<<" ";
//         }
//         cout<<endl;
//     }
// }