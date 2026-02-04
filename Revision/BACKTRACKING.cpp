// print all subsets 
// method 1
class Solution {
public:
    vector<vector<int>> result;
    void subs(vector<int> &nums, int curr, vector<int> &res){
        if(curr == nums.size()){
            result.push_back(res);
            return;
        }    
        // pick element call 
        res.push_back(nums[curr]);
        subs(nums, curr+1, res);
        res.pop_back();

        // non pick element call 
        subs(nums,curr+1,res); 
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        if(nums.size() == 0){
            return result;
        }
        vector<int> res;
        subs(nums, 0, res);
        return result;
    }
};
// method 2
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
        subs(nums, 0, res);
        return result;
    }
};


// print all unique subsets 

// method 1 can use set of vector for storing result 

// method 2
// same pick non pick just remove duplicates by checking next element, if same then do not make call just increase index value and for that sort the array also so duplicates can sit nearby
class Solution {
public:
    void solve(int ind,int n,vector<int>& nums,vector<int>& ans,vector<vector<int>>& answer) {
        if(ind==n) {
            answer.push_back(ans);
            return;
        }
        // pick up first
        ans.push_back(nums[ind]);
        solve(ind+1,n,nums,ans,answer);
        ans.pop_back();

        // now non pick and also remove duplicates
        while(ind+1<n && nums[ind]==nums[ind+1]) ind++;
        solve(ind+1,n,nums,ans,answer);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> ans;
        vector<vector<int>> answer;
        solve(0,nums.size(),nums,ans,answer);
        return answer;
    }
};
// method 3 
class Solution {
public:
    vector<vector<int>> result;
    void subs(vector<int> &nums, int curr, vector<int> &res){
        result.push_back(res);
        for(int i = curr; i < nums.size(); i++){
            if(i!=curr && nums[i]==nums[i-1]) continue;
            res.push_back(nums[i]);
            subs(nums, i+1, res);
            res.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        if(nums.size() == 0){
            return result;
        }
        vector<int> res;
        sort(nums.begin(), nums.end());
        subs(nums, 0, res);
        return result;
    }
};


// permutation 1 
// method 1  recursion 
class Solution {
public:
    void permutation(vector<int> &num, int begin, vector<vector<int> > &ans) {
        if (begin >= num.size()) {
            ans.push_back(num);            
            return;
        }
        for (int i = begin; i < num.size(); ++i) {
            swap(num[begin], num[i]);
            permutation(num, begin+1, ans);
            swap(num[begin], num[i]);
        }
    }
     vector<vector<int> > permute(vector<int> &num) {
        vector<vector<int> > ans;
        permutation(num, 0, ans);
        return ans;
    }
};

// method 2 backtracking 
// using visited just to check that we do not select already selected element in same recursive call
class Solution {
public:
    vector<vector<int>> res;
    void dfs(vector<int> &nums , vector<int> &path , vector<bool> &visited) {
        if(path.size() == nums.size()) {
            res.push_back(path);
            return;
        }
        for(int i = 0 ; i < nums.size() ; ++i) {
            if(visited[i] == true) continue;
            visited[i] = true;
            path.push_back(nums[i]);                
            dfs(nums , path , visited);
            path.pop_back();  
            visited[i] = false;
        }
    }
    vector<vector<int>> permute(vector<int> &nums) {
        vector<int> path;
        vector<bool> visited(nums.size() , false);
        dfs(nums , path , visited);        
        return res;
    }
};


// permutaion 2 all unique permutations

// method 1,2 - we can use unordered_set in above solutions to store final answer

// method 3
class Solution {
private:
	vector<vector<int>> res;
	vector<bool> visited;
	void DFS(const vector<int>& nums, vector<int>& cur){
		if(cur.size()==nums.size()){
			res.push_back(cur);
			return;
		}
		for (int i = 0; i < nums.size();++i){
			if(visited[i])	continue;
            // add this line in previous solution to remove duplicates 
			if(i+1 < nums.size() && !visited[i+1]   && nums[i]==nums[i+1]) continue;
			visited[i] = true;
			cur.push_back(nums[i]);
			DFS(nums, cur);
			cur.pop_back();
			visited[i] = false;
		}
	}
public:
    vector<vector<int>> permute(vector<int>& nums) {
		sort(nums.begin(), nums.end());//help to remove duplicates
		visited.resize(nums.size(), false);
		vector<int> cur;
		DFS(nums, cur);
		return res;
	}
};

// combinations
// Given two integers n and k, return all possible combinations of k numbers out of the range [1, n]. You may return the answer in any order.
// Input: n = 4, k = 2 , Output:[ [2,4], [3,4], [2,3], [1,2], [1,3], [1,4], ]
// ist method
class Solution {
public:
    void solve(int ind,vector<int> &nums,vector<int> &ans,vector<vector<int>> &answer,int k){
        if(ans.size() == k){
            answer.push_back(ans);
            return;
        }
        if(ind >= nums.size()) return;

        // pick element call
        ans.push_back(nums[ind]);
        solve(ind+1,nums,ans,answer,k);
        ans.pop_back();   

         // non pick element call
        solve(ind+1,nums,ans,answer,k);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int> nums(n);
        for(int i=0;i<n;i++){
            nums[i] = i+1;
        }
        vector<vector<int>> answer;
        vector<int> ans;
        solve(0,nums,ans,answer,k);
        return answer;
    }
};
// second method
class Solution {
public:
    void solve(int ind,int n,int k,vector<int> &curr,vector<vector<int>> &ans){
        if(curr.size() == k) {
            ans.push_back(curr);
            return;
        }
        for(int i=ind;i<=n;i++){
            curr.push_back(i);
            solve(i+1,n,k,curr,ans);
            curr.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> curr;
        solve(1,n,k,curr,ans);
        return ans;
    }
};


// leetcode 39. Combination Sum
// Input: candidates = [2,3,6,7], target = 7  Output: [[2,2,3],[7]]
// ist method
class Solution {
public:
    vector<vector<int>>result;
    vector<int>current;
    void function(vector<int>& candidates,int target,int index) {
        if(target==0){
            result.push_back(current);
            return;
        }
        if(index==candidates.size() || target < 0)return;
        // pick element call (did not increase index value bcoz can choose this same element again)
        current.push_back(candidates[index]);
        function(candidates,target-candidates[index],index);
        current.pop_back();

         // non pick element call
        function(candidates,target,index+1); 
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        function(candidates,target,0);
        return result;
    }
};
// second method
class Solution {
public:
    vector<vector<int>> result;
    void comSum(vector<int> &curr, int curInd, int sum, vector<int> &candidates, int target, int n){
        if(sum == target){
            result.push_back(curr);
            return;
        }      
        if(sum > target){
            return;
        }
        for(int i = curInd; i < n; i++){
            curr.push_back(candidates[i]);
            sum += candidates[i];
            // did not increase index value in function call bcoz can use the same element again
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

// leetcode 40. Combination Sum II (only unique combinations)
// Input: candidates = [10,1,2,7,6,1,5], target = 8  Output: [[1,1,6],[1,2,5],[1,7],[2,6]]
// ist method using set of vector  

// second method backtracking
// in combination sum I just added remove duplicate logic - sorting and remove duplicate line rest is same and here we can not use same index again while picking so just increase that also
class Solution {
public:
    void solve(int ind,int n,int target, vector<int> &ans, vector<vector<int>> &answer,vector<int> &candidates) {
        if(target == 0) {
            answer.push_back(ans);
            return;
        }
        if(ind == n || target<0) return;
        // pick
        ans.push_back(candidates[ind]);
        solve(ind+1,n,target-candidates[ind],ans,answer,candidates);
        ans.pop_back();

        // remove duplicates just add this line in previous solution rest is same
        while(ind+1<n && candidates[ind]==candidates[ind+1]) ind++;
        // non pick
        solve(ind+1,n,target,ans,answer,candidates);

    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
       sort(candidates.begin(),candidates.end());
        vector<vector<int>> answer;
        vector<int> ans;
        solve(0,candidates.size(),target,ans,answer,candidates);
        return answer;
    }
};

// third method recursion 
class Solution {
public:
    vector<vector<int>> result;
    void comsum(vector<int> &curr, int target, int sum, vector<int> &candidates, int curInd, int n){
        if(target == sum){
            result.push_back(curr);
            return;
        }
        else if(sum>target){
            return;
        }
        for(int i = curInd; i < n; i++){
        // to avoid picking up the same combnations i.e. we don't pick same element for certain kth position of a combination 
            if(i != curInd && candidates[i]==candidates[i-1]) continue;
            sum += candidates[i];
            curr.push_back(candidates[i]);
            // here increase index value bcoz can not choose same element again
            comsum(curr, target, sum, candidates, i+1, n);
            sum -= candidates[i];
            curr.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> curr;
        int n = candidates.size();
        sort(candidates.begin(), candidates.end());
        comsum(curr, target, 0, candidates, 0, n);
        return result;
    }
};


// leetcode 216. Combination Sum III
// Input: k = 3, n = 9 Output: [[1,2,6],[1,3,5],[2,3,4]]
// ist method backtracking
// same as combination sum - I just can not use same number again so increase index in picking call
class Solution {
public:
    void solve(int k,int n,int ind,vector<int> ans,vector<vector<int>> &answer,vector<int> &nums) {
        if(n == 0 && ans.size() == k){
            answer.push_back(ans);
            return ;
        }
        if(n<0 || ans.size()>k || ind>=nums.size()) return;

        // pick element call
        ans.push_back(nums[ind]);
        solve(k,n-nums[ind],ind+1,ans,answer,nums);
        ans.pop_back();
        
        // non pick element call
        solve(k,n,ind+1,ans,answer,nums);
        
        return;
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> nums = {1,2,3,4,5,6,7,8,9};
        int ind = 0;
        vector<int> ans;
        vector<vector<int>> answer;
        solve(k,n,ind,ans,answer,nums);
        return answer;
    }
};
// second method
class Solution {
public:
    void solve(vector<vector<int>> &ans,vector<int>& cur, int ind, int k, int n) {
        if(n < 0 || cur.size() > k) return;
        if(n == 0 && cur.size() == k) {
            ans.push_back(cur);
            return;
        }
        for(int i=ind; i<=9; ++i) {
            cur.push_back(i);
            solve(ans,cur, i+1, k, n-i);
            cur.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> cur;
        solve(ans,cur, 1, k, n);
        return ans;
    }
};


// leetcode 377. Combination Sum IV
// by combination sum II we will get (1,1,1,1) (1,1,2) (1,3) (2,2) but here we also want permutations
// Input: nums = [1,2,3], target = 4 Output: 7 (1, 1, 1, 1) (1, 1, 2) (1, 2, 1) (1, 3) (2, 1, 1) (2, 2) (3, 1)
class Solution {
public:
    unordered_map<int,int>dp;
    int combinationSum4(vector<int>& nums, int target) {
        if(target==0)   return 1;
        if(target<0)    return 0;
        if(dp.find(target)!=dp.end())   return dp[target];
        int ans=0;
        // try all possible value every time bcoz we can have duplicate values in one combo so every time loop start from i=0
        for(int i=0;i<nums.size();i++){
            ans+=combinationSum4(nums,target-nums[i]);
        }
        return dp[target]=ans;
    }
};

// second method (will use set for uniqueness and will loop on all elements bcoz we want permutations)
class Solution {
public:
    set<vector<int>> result;
    void comSum(vector<int> &curr, int curInd, int sum, vector<int> &candidates, int target, int n){
        if(sum == target){
            result.insert(curr);
            return;
        }      
        if(sum > target){
            return;
        }
        // loop start from i=0 again bcoz we want permutations
        for(int i = 0; i < n; i++){
            curr.push_back(candidates[i]);
            // did not increase index bcoz can use same element again
            comSum(curr, i, sum+candidates[i], candidates, target, n);
            curr.pop_back();
        }
    }
    set<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n = candidates.size();
        vector<int> curr;
        int sum = 0;
        // loop here bcoz we want permutations (so if got 1,1,2 then we also need 2,1,1 so loop so we can get all permutations)
        for(int i=0;i<n;i++){
            comSum(curr, i, sum, candidates, target, n);
        }
        return result;
    }
};


// N queen
// ist possible ans (first possible right combination)
#include<bits/stdc++.h>
using namespace std;
bool issafe(int r,int c,int n,vector<vector<int>> &board){
    for(int k=r;k>=0;k--){
        if(board[k][c]==1)
            return false;
    }
    int x=r-1,y=c-1;
    while(x>=0&&y>=0){
        if(board[x][y]==1)
            return false;
        x--;y--;
    }
    int p=r-1,q=c+1;
    while(p>=0 && q<n){
        if(board[p][q]==1)
            return false;
        p--;q++;
    }
    return true;
}
bool nqueen(vector<vector<int>> &board,int n,int row) {
    if(row==n) return true;
    for(int col=0;col<n;col++){
        if(issafe(row,col,n,board)==true){
            board[row][col]=1;
            if(nqueen(board,n,row+1)==true) return true;
            board[row][col]=0;
        }
    }
    return false;
}
int main()
{
    int n;
    cin>>n;
    vector<vector<int>> board(n,vector<int>(n,0));
    nqueen(board,n,0);
    for(auto it:board){
        for(auto jt:it){
            cout<<jt<<" ";
        }
        cout<<endl;
    }
}


// all possible answer 
#include<bits/stdc++.h>
using namespace std;
//stroing all possible combinations 
vector<vector<vector<int>>> answer;
bool issafe(int r,int c,int n,vector<vector<int>> &board) {
    for(int k=r;k>=0;k--){
        if(board[k][c]==1)
            return false;
    }
    int x=r-1,y=c-1;
    while(x>=0&&y>=0){
        if(board[x][y]==1)
            return false;
        x--;y--;
    }
    int p=r-1,q=c+1;
    while(p>=0 && q<n){
        if(board[p][q]==1)
            return false;
        p--;q++;
    }
    return true;
}
void nqueen(vector<vector<int>> &board,int n,int row) {
    if(row==n) {
        answer.push_back(board);
        return;
    }
    for(int col=0;col<n;col++){
        if(issafe(row,col,n,board)==true){
            board[row][col]=1;
            nqueen(board,n,row+1);
            board[row][col]=0;
        }
    }
}
vector<vector<vector<int>>>  solveNQueens(vector<vector<int>> board,int n) {
    if(n <= 0) return {{}};
    nqueen(board,n,0);
    return answer;
}
int main()
{
    int n;
    cin>>n;
    vector<vector<int>> board(n,vector<int>(n,0));
    solveNQueens(board,n);
    for(auto i : answer) {
        for(auto j : i){
            for(auto k : j) {
                cout << k << " ";
            }
            cout<<endl; 
        }
        cout<<endl<<endl;
    }
}


// sudoku solver
#include <bits/stdc++.h>
using namespace std;
#define N 9
void printGrid(int grid[N][N]) {
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < N; j++) {
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }
}
bool issafe(int grid[N][N], int c, int row, int col) {
    for(int i=0;i<9;i++) {
        if(board[i][col]==c)                        return false;
        if(board[row][i]==c)                        return false;
        // condition important
        if(board[3*(row/3)+i/3][3*(col/3)+i%3]==c)  return false;
    }
    return true;
}
bool solve(int board[N][N])  {
    for(int i=0;i<N;i++) {
        for(int j=0;j<N;j++) {
            if(board[i][j]==0) {
                for(int c=1;c<=9;c++) {
                    if(issafe(board,c,i,j)) {
                        board[i][j]=c;
                        if(solve(board))  return true;
                        board[i][j]=0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}
bool SolveSudoku(int grid[N][N]) {
    return solve(grid);
}
int main()
{
    int grid[N][N] =
        {{3, 0, 6, 5, 0, 8, 4, 0, 0},
            {5, 2, 0, 0, 0, 0, 0, 0, 0},
            {0, 8, 7, 0, 0, 0, 0, 3, 1},
            {0, 0, 3, 0, 1, 0, 0, 8, 0},
            {9, 0, 0, 8, 6, 3, 0, 0, 5},
            {0, 5, 0, 0, 9, 0, 6, 0, 0},
            {1, 3, 0, 0, 0, 0, 2, 5, 0},
            {0, 0, 0, 0, 0, 0, 0, 7, 4},
            {0, 0, 5, 2, 0, 6, 3, 0, 0}
        };
    if (SolveSudoku(grid) == true)
        printGrid(grid);
    else
        cout << "No solution exists";
}


// find path  rate in maze
#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
    void fun(vector<vector<int>> &m,int n,int x,int y,string ans,vector<string> &answer){
        if(x<0 || x>=n || y<0 || y>=n || m[x][y]!=1)
            return;
        if(x == n-1 && y == n-1){
            answer.push_back(ans);
            return;
        }
        m[x][y]=0;
        fun(m,n,x+1,y,ans+'D',answer);
        fun(m,n,x-1,y,ans+'U',answer);
        fun(m,n,x,y+1,ans+'R',answer);
        fun(m,n,x,y-1,ans+'L',answer);
        m[x][y]=1;                          // backtrack
    }
    vector<string> findPath(vector<vector<int>> &m, int n) {
        vector<string> answer;
        string ans="";
        int x=0,y=0;
        fun(m,n,x,y,ans,answer);
        sort(answer.begin(),answer.end());
        return answer;
    }
};
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<vector<int>> m(n, vector<int> (n,0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cin >> m[i][j];
            }
        }
        Solution obj;
        vector<string> result = obj.findPath(m, n);
        if (result.size() == 0)
            cout << -1;
        else
            for (int i = 0; i < result.size(); i++) 
                cout << result[i] << " ";
        cout << endl;
    }
    return 0;
}


// fill board  knight tour
#include<bits/stdc++.h>
using namespace std;
void display(vector<vector<int>> &board){
    for(auto i : board){
        for(auto j : i)
            cout<<j<<" ";
        cout<<endl;
    }
    return;
}
void fillboard(vector<vector<int>> &board,int n,int row,int col,int count) {
    if(row<0 || row>=n || col<0 || col>=n || board[row][col]>0)
        return;
    // condition important
    else if (count == n*n-1){
        board[row][col]=count;
        display(board);
        cout<<endl<<endl;
        board[row][col]=0;
        return;
    }
    board[row][col]=count;
    fillboard(board,n,row+2,col+1,count+1);
    fillboard(board,n,row+1,col+2,count+1);
    fillboard(board,n,row-1,col+2,count+1);
    fillboard(board,n,row-2,col+1,count+1);
    fillboard(board,n,row-2,col-1,count+1);
    fillboard(board,n,row-1,col-2,count+1);
    fillboard(board,n,row+1,col-2,count+1);
    fillboard(board,n,row+2,col-1,count+1);
    board[row][col]=0;
}   
int main()
{
    int n;
    cin>>n;
    vector<vector<int>> board(n,vector<int>(n,0));
    fillboard(board,n,0,0,0);
}


// palindrom partition
// Input: s = "aabb"
// Output: [["a","a","b","b"],["a","a","bb"],["aa","b","b"],["aa","bb"]]
class Solution {
public:
    bool isPalindrome(const string& s, int start, int end) {
        while(start <= end) {
            if(s[start++] != s[end--])
                return false;
        }
        return true;
    }   
    void dfs(int index,string&s,vector<string>&path,vector<vector<string>>&ret) {
        if(index == s.size()) {
            ret.push_back(path);
            return;
        }
        for(int i = index; i < s.size(); ++i) {
            if(isPalindrome(s, index, i)) {
                path.push_back(s.substr(index, i - index + 1));
                dfs(i+1, s, path, ret);
                path.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string> > ret;
        if(s.empty()) return ret;   
        vector<string> path;
        dfs(0, s, path, ret);
        return ret;
    }
};
 
// equal sum partition problem
#include<bits/stdc++.h>
using namespace std;
bool equalSumPartition(vector<int> &arr,int n,int target,int ind,int currsum){
    if(currsum == target) return true;
    if(ind==n || currsum > target)            return false;
    
    // pick
    bool ans1 = equalSumPartition(arr,n,target,ind+1,currsum+arr[ind]);

    // non pick 
    bool ans2 = equalSumPartition(arr,n,target,ind+1,currsum);
    if(ans1 || ans2)
        return true;
}
bool partition(vector<int> &arr,int n){
    int sum = 0;
    for(auto it : arr) sum+=it;
    if(sum%2!=0) return false; 
    return equalSumPartition(arr,n,sum/2,0,0);
}
int main()
{
    int n; cin>>n;
    vector<int> arr(n);
    for(auto &i : arr) cin>>i;
    cout<<partition(arr,n);
}

// equal Sum K Partition problem
// check can we make k partitions of a given set whose sum is equal also print those subsets
#include<bits/stdc++.h>
using namespace std;
void printsubset(vector<int> ans){
    cout<<"subset:-";
    for(auto itr : ans)
        cout<<itr<<" ";
    cout<<endl;
}
bool equalSumKPartition(int arr[],int &n,int &k,vector<int> ans,vector<bool> vis,int &target,int currsum,int ele,int parts) {
    if(currsum == target){
        if(parts==k-1 && ele==n){
            printsubset(ans);
            return true;
        }
        else{
            parts += 1;
            currsum=0;
            printsubset(ans);
            ans.clear();
        }
    } 
    for(int i=0;i<n;i++){
        if(arr[i]<=(target-currsum) && vis[i]==false){
            vis[i]=true;
            ans.push_back(arr[i]);
            if(equalSumKPartition(arr,n,k,ans,vis,target,currsum+arr[i],ele+1,parts)) return true;
            vis[i]=false;
            ans.pop_back();
        }
    }    
    return false;
}
bool equalsum(int arr[],int n,int k) {
    if(k==1)  return true;
    if(k>n)   return false;
    int sum = 0;
    for(int i=0;i<n;i++)
        sum+=arr[i];
    if(sum%k!=0) return false;
    sort(arr,arr+n,greater<int>());
    vector<int> ans;
    vector<bool> vis(n,false);
    int target = sum/k;
    return equalSumKPartition(arr,n,k,ans,vis,target,0,0,0);
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    int k;
    cin>>k;
    cout<<equalsum(arr,n,k);
}

// make two subsets of a given set such that difference of those subset's sum should be minimum also number of elements in subsets should be equal(if size even then n/2 if odd then one subset can have n/2+1 elements)
// problem name - tug of war 
#include<bits/stdc++.h>
using namespace std;
int mn = INT_MAX;
vector<vector<int>> ans;
void findmindiffpartition(vector<int>&vs,int n,int ind,vector<int> set1,vector<int> set2,int sumset1,int sumset2) {
    if(ind==n){
        int delta = abs(sumset1-sumset2);
        if(delta<mn){
            mn=delta;
            ans.clear();
            ans.push_back(set1);
            ans.push_back(set2);
        }
        return;
    }
    if(set1.size() < (n+1/2)){
        set1.push_back(vs[ind]);
        findmindiffpartition(vs,n,ind+1,set1,set2,sumset1+vs[ind],sumset2);
        set1.pop_back();
    }
    if(set2.size() < (n+1/2)){
        set2.push_back(vs[ind]);
        findmindiffpartition(vs,n,ind+1,set1,set2,sumset1,sumset2+vs[ind]);
        set2.pop_back();
    }
}
int main()
{
    int n;
    cin>>n;
    vector<int> vs(n);
    for(auto &i : vs)
        cin>>i;
    vector<int> set1,set2;
    int sumset1=0,sumset2=0,ind=0;
    findmindiffpartition(vs,n,ind,set1,set2,sumset1,sumset2);

    cout<<"difference = "<<mn<<endl;
    for(auto itr : ans){
        for(auto j : itr){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}


// word break problem
// Input: s = "catsanddog", n = 5 , dict = {"cats", "cat", "and", "sand", "dog"}
// Output: (cats and dog)(cat sand dog)
class Solution{
public:
    unordered_map<string, bool>mp;
    void util(string s, vector<string> temp, vector<string> &res, int ind) {
        if(ind == s.size()) {
            string curr = "";
            for(string st:temp){
                curr = curr+st+" ";
            }
            curr.pop_back();
            res.push_back(curr);
            return;
        }
        string st = "";
        for(int i=ind;i<s.size();i++) {
            st+=s[i];
            if(mp[st]) {
                temp.push_back(st);
                util(s,temp,res,i+1);
                temp.pop_back();
            }
        }
    }
    vector<string> wordBreak(int n, vector<string>& dict, string s) {
        mp.clear();
        for(auto s:dict) mp[s]=true;
        int m = s.size();
        vector<string> temp;
        vector<string> res;
        util(s,temp,res,0);
        return res;
    }
};


// word boggle problem 
// given board and dict check dict words are present in board we can make a word in board by calling in 8 directions
#include<bits/stdc++.h>
using namespace std;
bool wordboggle(int ind,vector<vector<char>> &board,int n,int m,string word,int row,int col,vector<vector<bool>> &vis) {
    if(ind==word.length()) return true;
    if(row<0 || row>=n || col<0 || col>=m || word[ind]!=board[row][col] || vis[row][col])
        return false;
    vis[row][col] = true;
    // we can traverse in all 8 direction so these loops are for 8 different calls
    for(int i=-1;i<=1;i++){
        for(int j=-1;j<=1;j++){
            if(i==0 && j==0)
                continue;
            if(wordboggle(ind+1,board,n,m,word,row+i,col+j,vis))
                return true;
        }
    }
    vis[row][col]=false;
    return false;

}
bool searchWord(vector<vector<char>> &board,int n,int m,string word) {
    vector<vector<bool>> vis(n,vector<bool>(m,false));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(word[0]==board[i][j]){
                if(wordboggle(0,board,n,m,word,i,j,vis))
                    return true;
            }
        }
    }
    return false;
}
int main() {
    vector<vector<char>> board = {{'b','c','c'},{'c','h','e'},{'e','o','t'},{'s','s','t'}};
    vector<string> dict = {"this","chess"};
    vector<string> ans;
    int n = board.size();
    int m = board[0].size();
    for(int i=0;i<dict.size();i++){
        if(searchWord(board,n,m,dict[i]))
            ans.push_back(dict[i]);
    }
    cout<<"Present words in board:- ";
    for(auto itr : ans)
        cout<<itr<<"  ";
}


// leetcode 79. word search problem 
// Given an m x n grid of characters board and a string word, return true if word exists in the grid.
// The word can be constructed from letters of sequentially adjacent cells, where adjacent cells are horizontally or vertically neighboring. The same letter cell may not be used more than once.
class Solution {
public: 
    bool isValid(int r,int c,int n,int m,vector<vector<char>> &board,string &word,int &ind,vector<vector<bool>> &vis){
        if(r<0 || c<0 || r>=n || c>=m)   return false;
        if(board[r][c] != word[ind] || vis[r][c])     return false;
        return true;
    }
    bool solve(int r,int c,string check,vector<vector<char>> &board,string &word,int n,int m,int ind,vector<vector<bool>> &vis){
        if(check == word) return true;
        vis[r][c]=true;
        if(isValid(r,c+1,n,m,board,word,ind,vis)) {
            if(solve(r,c+1,check+word[ind],board,word,n,m,ind+1,vis)) return true;
        }
        if(isValid(r,c-1,n,m,board,word,ind,vis)) {
            if(solve(r,c-1,check+word[ind],board,word,n,m,ind+1,vis)) return true;
        }
        if(isValid(r+1,c,n,m,board,word,ind,vis)) {
            if(solve(r+1,c,check+word[ind],board,word,n,m,ind+1,vis)) return true;
        }
        if(isValid(r-1,c,n,m,board,word,ind,vis)) {
            if(solve(r-1,c,check+word[ind],board,word,n,m,ind+1,vis)) return true;
        }
        
        vis[r][c]=false;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        char ff = word[0];
        vector<pair<int,int>> pos;
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j] == ff){
                    pos.push_back({i,j});
                }
            }
        }
        if(pos.size() == 0) return false;
        int n = board.size();
        int m = board[0].size();
        string check = "";
        check += ff;
        for(auto i : pos){
            int r = i.first;
            int c = i.second;
            vector<vector<bool>> vis(n,vector<bool>(m,false));
            if(solve(r,c,check,board,word,n,m,1,vis))
                return true;
        }
        return false;
    }
};



// 473. Matchsticks to Square
// You are given an integer array matchsticks where matchsticks[i] is the length of the ith matchstick. You want to use all the matchsticks to make one square. You should not break any stick, but you can link them up, and each matchstick must be used exactly one time.
// Return true if you can make this square and false otherwise.

class Solution {
public:
    bool solve(vector<int>& m, int idx, vector<int> &s){
        if(idx == m.size()){
            if(s[0] == 0 && s[1] == 0 && s[2] == 0 && s[3] == 0) return true;
            return false;
        }
        for(int i =0; i<4; i++){
            if(m[idx] > s[i]) continue;
            s[i] -= m[idx];
            if(solve(m, idx + 1, s)) return true;
            s[i] += m[idx];
        }
        return false;
    }
    bool makesquare(vector<int>& matchsticks) {
        int sum = accumulate(matchsticks.begin(), matchsticks.end(), 0);
        if(sum % 4 != 0) return false;
        int side = sum / 4;
        sort(matchsticks.rbegin(), matchsticks.rend());
        vector<int> sides(4,side);
        return solve(matchsticks, 0, sides);
    }
};


// largest possible number after k swaps
class Solution
{
    public:
    string ans;
    void rec(string str,int k,int index) {
        if(str>ans)
            ans=str;
        if(k==0 or index==str.length()) {
            return;
        }
        for(int i=index+1;i<str.length();i++) {
            if(str[index]>=str[i]) continue;
            swap(str[i],str[index]);
            rec(str,k-1,index+1);
            swap(str[i],str[index]);
        
        }
        rec(str,k,index+1);
        return ;
    }
    string findMaximumNum(string str, int k) {
        ans=str;
        rec(str,k,0);
        return ans;
    }
};


// 2305. Fair Distribution of Cookies
// You are given an integer array cookies, where cookies[i] denotes the number of cookies in the ith bag. You are also given an integer k that denotes the number of children to distribute all the bags of cookies to. All the cookies in the same bag must go to the same child and cannot be split up.
// The unfairness of a distribution is defined as the maximum total cookies obtained by a single child in the distribution. Return the minimum unfairness of all distributions.

class Solution {
public:
    int ans = INT_MAX;
    long long int findAns(vector<long long int> &vec){
        long long int val = INT_MIN;   
        for(auto  i : vec) 
            val = max(val,i);
        return val;
    }
    void solve(int ind,int k,vector<long long int> &vec,vector<int> &cookies){
        if(ind == cookies.size() ) {
            ans = min(1LL*ans,findAns(vec));
            return;
        }
        for(int i=0;i<k;i++){   
            vec[i] += cookies[ind];
            solve(ind+1,k,vec,cookies);
            vec[i] -= cookies[ind];
        }
    }
    int distributeCookies(vector<int>& cookies, int k) {
        vector<long long int> vec(k,0);        
        int ind = 0;
        solve(ind,k,vec,cookies);
        return ans;   
    }
};

