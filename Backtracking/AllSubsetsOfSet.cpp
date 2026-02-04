

class Solution {
public:
    vector<vector<int>> result;
    void subs(vector<int> &nums, int curr, vector<int> &res){
        result.push_back(res);
        for(int i = curr; i < nums.size(); i++){
            res.push_back(nums[i]);
            subs(nums, i+1, res);
            res.pop_back();
            
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        if(nums.size() == 0){
            return result;
        }
        vector<int> res;
        sort(nums.begin(), nums.end());
        subs(nums, 0, res);
        return result;
    }
};









//by recursion
//here we are consuming lot of extra space so solve this in a optimal way by backtracking
#include<bits/stdc++.h>
using namespace std;

void AllSubset(vector<int> num,int n,vector<int> ans,set<vector<int>> &answer,int ind)
{
    if(ind==n){
        answer.insert(ans);
        return;
    }

    AllSubset(num,n,ans,answer,ind+1);
    ans.push_back(num[ind]);
    AllSubset(num,n,ans,answer,ind+1);
}

int main()
{
    int n;
    cin>>n;

    vector<int> num(n);
    for(auto &i : num)
        cin>>i;

    vector<int> ans;
    set<vector<int>> answer;
    int ind=0;
    AllSubset(num,n,ans,answer,ind);
    
    for(auto it:answer){
        for(auto jt:it){
            cout<<jt<<" ";
        }
        cout<<endl;
    }
}





//2nd method

// by backtracking 
// if we pass our ans vector by reference then if we add any element in vector at a level so we have to pop this again when recursion will come out (means we have to return same vector what we have taken from parent level so before recursion take flow at parent level we have to pop that element again)
#include<bits/stdc++.h>
using namespace std;

void AllSubset(vector<int> num,int n,vector<int> &ans,set<vector<int>> &answer,int ind)
{
    if(ind==n){
        answer.insert(ans);
        return;
    }

    AllSubset(num,n,ans,answer,ind+1);    //here we dont need to pop bcoz we did not push anything in vector means our ans is same as we taken from parent level

    ans.push_back(num[ind]);
    AllSubset(num,n,ans,answer,ind+1);
    ans.pop_back();                       //here backtrack (pop that element again and make ans same as we taken from parent level)
}

int main()
{
    int n;
    cin>>n;

    vector<int> num(n);
    for(auto &i : num)
        cin>>i;

    vector<int> ans;
    set<vector<int>> answer;
    int ind=0;
    AllSubset(num,n,ans,answer,ind);
    
    for(auto it:answer){
        for(auto jt:it){
            cout<<jt<<" ";
        }
        cout<<endl;
    }
}