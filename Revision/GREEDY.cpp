// fractional knapsack
// Given weights and values of N items, we need to put these items in a knapsack of capacity W to get the maximum total value in the knapsack.
// Note: Unlike 0/1 knapsack, you are allowed to break the item.
// Input: N = 3, W = 50 values[] = {60,100,120} weight[] = {10,20,30} Output: 240.00
// Explanation:Total maximum value of item  we can have is 240.00 from the given capacity of sack.

struct Item {
    int value;
    int weight;
};
class Solution
{
public:
    bool static cmp(Item a, Item b) {
        double r1 = (double)a.value / (double)a.weight;
        double r2 = (double)b.value / (double)b.weight;
        return r1 > r2;
    }
    double fractionalKnapsack(int W, Item arr[], int n) {
        sort(arr, arr + n, cmp);
        double finalvalue = 0.0;
        for (int i = 0; i < n; i++) {
            if (arr[i].weight <= W) {
                W -= arr[i].weight;
                finalvalue += arr[i].value;
            }
            else {
                finalvalue += arr[i].value * ((double)W / arr[i].weight);
                break;
            }
        }
        return finalvalue;
    }
};


// minimum number of coins 
// Given a value V, if we want to make a change for V Rs, and we have an infinite supply of each of the denominations in Indian currency, i.e., we have an infinite supply of { 1, 2, 5, 10, 20, 50, 100, 500, 1000} valued coins/notes, what is the minimum number of coins and/or notes needed to make the change.
// Input: V = 121 Output: 3
// Explaination: We need a 100 Rs note, a 20 Rs note and a 1 Rs coin.
// if we add any 2 values then they donot exceed just greater value thats why greedy is working fine here else this is a dp problem
#include<bits/stdc++.h>
using namespace std;
int main() 
{
  int V = 49;
  vector < int > ans;
  int coins[] = {1, 2, 5, 10, 20, 50, 100, 500, 1000};
  int n = 9;
  for (int i = n - 1; i >= 0; i--) {
    while (V >= coins[i]) {
      V -= coins[i];
      ans.push_back(coins[i]);
    }
  }
  cout<<"The minimum number of coins is "<<ans.size()<<endl;
  cout<<"The coins are "<<endl;
  for (int i = 0; i < ans.size(); i++) {
    cout << ans[i] << " ";
  }

  return 0;
}

// 455. Assign Cookies
// Assume you are an awesome parent and want to give your children some cookies. But, you should give each child at most one cookie.
// Each child i has a greed factor g[i], which is the minimum size of a cookie that the child will be content with; and each cookie j has a size s[j]. If s[j] >= g[i], we can assign the cookie j to the child i, and the child i will be content. Your goal is to maximize the number of your content children and output the maximum number.
// Input: g = [1,2,3], s = [1,1] Output: 1
// Input: g = [1,2], s = [1,2,3] Output: 2
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        if(s.size() == 0 || g.size() == 0) return 0;
        if(g[0]>s[s.size()-1]) return 0;
        if(g[g.size()-1] < s[0]) return s.size();
        int j=0,i=0;
        int count = 0;
        while(i<g.size() && j<s.size()) {
            if(s[j] < g[i]) {
                j++;
            }
            else {
                i++;
                count++;
                j++;
            }
        }
        return count;
    }
};

// minimum number of platforms required problem
// Given arrival and departure times of all trains that reach a railway station. Find the minimum number of platforms required for the railway station so that no train is kept waiting.
// Consider that all the trains arrive on the same day and leave on the same day. Arrival and departure time can never be the same for a train but we can have arrival time of one train equal to departure time of the other. At any given instance of time, same platform can not be used for both departure of a train and arrival of another train. In such cases, we need different platforms.
// Input: n = 6 arr[] = {0900, 0940, 0950, 1100, 1500, 1800} dep[] = {0910, 1200, 1120, 1130, 1900, 2000} Output: 3
// Explanation:  Minimum 3 platforms are required to  safely arrive and depart all trains.

int countPlatforms(int n, int arr[], int dep[]) {
    sort(arr, arr + n);
    sort(dep, dep + n);
    int ans = 1;
    // for maintaing number of platforms 
    int count = 1;
    int i = 1, j = 0;
    while (i < n && j < n) {
        // one more platform needed
        if (arr[i] <= dep[j]) {
            count++;
            i++;
        }
        // one platform can be reduced
        else {
            count--;
            j++;
        }
        // updating the value with the current maximum
        ans = max(ans, count); 
    }
    return ans;
}


// n meetings in a room problem
// There is one meeting room in a firm. There are N meetings in the form of (start[i], end[i]) where start[i] is start time of meeting i and end[i] is finish time of meeting i.
// What is the maximum number of meetings that can be accommodated in the meeting room when only one meeting can be held in the meeting room at a particular time?
// Note: Start time of one chosen meeting can't be equal to the end time of the other chosen meeting.
// Input: N = 6 start[] = {1,3,0,5,8,5} end[] =  {2,4,6,7,9,9} Output:  4
// Explanation: The meetings are - (1, 2),(3, 4), (5,7) and (8,9)
class Solution {
    public:
    int maxMeetings(int start[], int end[], int n) {
        vector<pair<int,int>> vec(n);
        for(int i=0;i<n;i++)
            vec[i] = {end[i],start[i]};

        sort(vec.begin(),vec.end());
        int mx = vec[0].first;
        int ans = 1;
        for(int i=1;i<n;i++){
            if(vec[i].second > mx){
                ans++;
                mx = vec[i].first;
            }
        }
        return ans;
    }
};

// job sheduling problem 
// Given a set of N jobs where each jobi has a deadline and profit associated with it.
// Each job takes 1 unit of time to complete and only one job can be scheduled at a time. We earn the profit associated with job if and only if the job is completed by its deadline.
// Find the number of jobs done and the maximum profit.
// Note: Jobs will be given in the form (Jobid, Deadline, Profit) associated with that Job.
// Input: N = 4 Jobs = {(1,4,20),(2,1,10),(3,1,40),(4,1,30)} Output: 2 60
// Explanation: The 3rd job with a deadline 1 is performed during the first unit of time .The 1st job is performed during the second unit of time as its deadline is 4. Profit = 40 + 20 = 60 (Job1 and Job3 can be done with maximum profit of 60 (20+40).)

struct Job {
    int id;
    int dead;
    int profit;
};
class Solution
{
public:
    bool static comparison(Job a, Job b) {
        return (a.profit > b.profit);
    }
    pair<int, int> JobScheduling(Job arr[], int n) {
        sort(arr, arr + n, comparison);
        int maxi = arr[0].dead;
        for (int i = 1; i < n; i++)
            maxi = max(maxi, arr[i].dead);
        int slot[maxi + 1];
        for (int i = 0; i <= maxi; i++)
            slot[i] = -1;
        int countJobs = 0, jobProfit = 0;
        for (int i = 0; i < n; i++){
            for (int j = arr[i].dead; j > 0; j--) {
                if (slot[j] == -1) {
                    slot[j] = i;
                    countJobs++;
                    jobProfit += arr[i].profit;
                    break;
                }
            }
        }
        return make_pair(countJobs, jobProfit);
    }
};



// 402. Remove K Digits
// Given string num representing a non-negative integer num, and an integer k, return the smallest possible integer after removing k digits from num.
class Solution {
public:
    string removeKdigits(string str, int k) {
        if(str.length() <= k) return "0";
        if(k == 0)            return str;
        stack <char> s;
        s.push(str[0]);
        for(int i = 1; i<str.length(); i++) {
            while(k>0 && !s.empty() && str[i]<s.top()) {
                k--;
                s.pop();
            }  
            // if only one element is present in stack and that is 0 then remove it from stack  
            // 10121,k=1   => remove 1 and now only 0 in stack 
            //=>  if do not remove 0 then when we reverse it will add up in last but since it is a leading zero so we do not need while creating number 
            if(s.size() == 1 && str[i] == '0')
                s.pop();
            
            s.push(str[i]);
        }
        // if still k left then remove digits from last 
        while(k && !s.empty()) {
            k--;
            s.pop();
        }
        string res = "";
        while(!s.empty()) {
            res.push_back(s.top());
            s.pop();
        }
        reverse(res.begin(), res.end());
        if(res.size() == 0)  return "0";
        return res;
    }
};

// smallest number problem
// The task is to find the smallest number with given sum of digits as S and number of digits as D.
// Input:S = 9 D = 2 , Output: 18
// Explanation: 18 is the smallest number possible with sum = 9 and total digits = 2.
class Solution{   
public:
    string smallestNumber(int S, int D){
        if((9*D) < S)  return "-1";
        string ans = "";
        for(int i=D-1;i>=0;i--){
            if(S>9){
                ans += '9';
                S -= 9;
            }
            else {
                if(i==0){
                    ans += to_string(S);
                }
                else {
                    ans += to_string(S-1);
                    i--;
                    while(i>0){
                        ans += '0';
                        i--;
                    }
                    ans += '1';
                    break;
                }
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};



// 135. Candy
// There are n children standing in a line. Each child is assigned a rating value given in the integer array ratings.
// You are giving candies to these children subjected to the following requirements:
// Each child must have at least one candy. Children with a higher rating get more candies than their neighbors.
// Return the minimum number of candies you need to have to distribute the candies to the children.
class Solution {
public:
    int candy(vector<int>& rating) {
        int n = rating.size();
        vector<int> candies(n,1);
        if(n==1) return 1;
        
        for(int i=1;i<n;i++){
            if(rating[i] > rating[i-1] && candies[i] <= candies[i-1]){
                candies[i] = candies[i-1]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(rating[i] > rating[i+1] && candies[i] <= candies[i+1]){
                candies[i] = candies[i+1]+1;
            }
        }
        int totalCandies = 0;
        for(auto candy : candies)
                totalCandies += candy;
        return totalCandies;
        
    }
};



// 31. Next Permutation
// A permutation of an array of integers is an arrangement of its members into a sequence or linear order.
// For example, for arr = [1,2,3], the following are considered permutations of arr: [1,2,3], [1,3,2], [3,1,2], [2,3,1].
// The next permutation of an array of integers is the next lexicographically greater permutation of its integer. More formally, if all the permutations of the array are sorted in one container according to their lexicographical order, then the next permutation of that array is the permutation that follows it in the sorted container. If such arrangement is not possible, the array must be rearranged as the lowest possible order (i.e., sorted in ascending order).
// For example, the next permutation of arr = [1,2,3] is [1,3,2]. , Similarly, the next permutation of arr = [2,3,1] is [3,1,2].
// While the next permutation of arr = [3,2,1] is [1,2,3] because [3,2,1] does not have a lexicographical larger rearrangement. Given an array of integers nums, find the next permutation of nums.

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int ind = n-1;
        int flag = 0;
        while(ind > 0){
            if(nums[ind] > nums[ind-1]){
                flag = 1;
                break;
            }
            ind--;
        }
        if(flag == 1){
            sort(nums.begin()+ind,nums.end());
            int pos = ind-1;
            for(int i=ind;i<n;i++){
                if(nums[i] > nums[pos]){
                    swap(nums[pos],nums[i]);
                    break;
                }
            }
        }
        else {
            reverse(nums.begin(),nums.end());
        }   
    }
};

// 56. Merge Intervals
// Given an array of intervals where intervals[i] = [starti, endi], merge all overlapping intervals, and return an array of the non-overlapping intervals that cover all the intervals in the input.

class Solution {
public:    
    static bool cmp(vector<int> &a,vector<int> &b){
        if(a[0]!=b[0]) return a[0]<b[0];
        else           return a[1]<b[1];
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(),intervals.end(),cmp);
        vector<vector<int>> answer;   
        int startPoint = intervals[0][0];
        int endPoint   = intervals[0][1];
        for(int i=1;i<n;i++){
            if(intervals[i][0] <= endPoint){
                endPoint = max(endPoint,intervals[i][1]);
            }
            else {
                vector<int> ans = {startPoint,endPoint};
                answer.push_back(ans);
                startPoint = intervals[i][0];
                endPoint = intervals[i][1];
            }
        }
        vector<int> ans = {startPoint,endPoint};
        answer.push_back(ans);
        return answer;
    }
};

// 134. Gas Station
// There are n gas stations along a circular route, where the amount of gas at the ith station is gas[i].
// You have a car with an unlimited gas tank and it costs cost[i] of gas to travel from the ith station to its next (i + 1)th station. You begin the journey with an empty tank at one of the gas stations.
// Given two integer arrays gas and cost, return the starting gas station's index if you can travel around the circuit once in the clockwise direction, otherwise return -1. If there exists a solution, it is guaranteed to be unique
class Solution 
{
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int total_cost=0,total_fuel=0,n=cost.size();
        for(int i=0;i<n;i++) {
            total_cost+=cost[i];
            total_fuel+=gas[i];
        }
        if(total_fuel<total_cost)  return -1;
        int curr_fuel=0,start=0;  
        for(int i=0;i<n;i++) {
            curr_fuel+=(gas[i]-cost[i]);
            // if fuel < 0 then we are not able to reach on current station from starting station (we also can not reach from start+1 , start+2 ... curr) so direct now made start = curr station 
            if(curr_fuel<0) {
                start = i+1;
                curr_fuel=0;
            }
        }
        return start;
    }
};

// 1647. Minimum Deletions to Make Character Frequencies Unique
// A string s is called good if there are no two different characters in s that have the same frequency.
// Given a string s, return the minimum number of characters you need to delete to make s good.
// The frequency of a character in a string is the number of times it appears in the string. For example, in the string "aab", the frequency of 'a' is 2, while the frequency of 'b' is 1.
class Solution {
public:
    int minDeletions(string s) {
        vector<int> fre(26,0);
        for(char ch : s){
            fre[ch - 'a']++;
        }
        vector<int> freq;
        for(int i=0; i<26; i++){
            if(fre[i] > 0) 
            freq.push_back(fre[i]);
        }
        sort(freq.begin(),freq.end());
        map<int,int> visited;
        int del = 0;
        for(int i=0; i<freq.size(); i++){
            while(visited[freq[i]]){
                del++;
                freq[i]--;
                if(freq[i] == 0) break;
            }
            if(freq[i] > 0) 
                visited[freq[i]]++;    
        }
        return del;     
    }
};

// 1743. Restore the Array From Adjacent Pairs
// There is an integer array nums that consists of n unique elements, but you have forgotten it. However, you do remember every pair of adjacent elements in nums.
// You are given a 2D integer array adjacentPairs of size n - 1 where each adjacentPairs[i] = [ui, vi] indicates that the elements ui and vi are adjacent in nums.
// It is guaranteed that every adjacent pair of elements nums[i] and nums[i+1] will exist in adjacentPairs, either as [nums[i], nums[i+1]] or [nums[i+1], nums[i]]. The pairs can appear in any order.
// Return the original array nums. If there are multiple solutions, return any of them.
class Solution {
public:
    void dfs(unordered_map<int,vector<int>> &mp, unordered_map<int,bool> &visited, int sv, vector<int> &ans){
        visited[sv]=true;
        ans.push_back(sv);
        for(auto x:mp[sv]){
            if(!visited[x]){
                dfs(mp,visited,x,ans);
            }
        }
    }
    vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {
        vector<int> ans;
        unordered_map<int,bool> visited;
        unordered_map<int,vector<int>> mp;
        for(auto x:adjacentPairs){
            mp[x[0]].push_back(x[1]);
            mp[x[1]].push_back(x[0]);
        }
        int start_node;
        for(auto x:mp){
            if(x.second.size()==1){
                start_node=x.first;
                break;
            }
        }
        visited[start_node]=true;
        ans.push_back(start_node);
        dfs(mp,visited,start_node,ans);
        return ans;
    }
};

// maximum events attend problem
// You are given an array of events where events[i] = [startDayi, endDayi]. Every event i starts at startDayi and ends at endDayi.
// You can attend an event i at any day d where startTimei <= d <= endTimei. You can only attend one event at any time d.
// Return the maximum number of events you can attend.
// Input: events = [[1,2],[2,3],[3,4]] Output: 3 Explanation: You can attend all the three events.
// One way to attend them all :- Attend the first event on day 1. Attend the second event on day 2.  the third event on day 3.

class Solution
{
public:
    int maxEvents(vector<vector<int>> &events) {
        // attend the event that starts earlier(sort events array to ensure this)
        // and ends earlier(use priority queue to trace this)
        sort(events.begin(), events.end());
        priority_queue<int, vector<int>, greater<int>> pq;
        int i = 0, ans = 0;
        // finding best possible ans for each day
        for (int d = 1; d <= 100000; d++) {
            // remove already finished events from pq(whose end time is less than present day(d))
            while (!pq.empty() && pq.top() < d)
                pq.pop();
            // push end time of events into pq that starts today
            while (i < events.size() && events[i][0] == d) {
                pq.push(events[i][1]);
                i++;
            } 
            // attend the event that finished most earlier(lie on top of pq)
            if (!pq.empty()) {
                pq.pop();
                ans++;
            }
            if (i >= events.size() && pq.empty())
                break;
        }
        return ans;
    }
};


// 406. Queue Reconstruction by Height
// You are given an array of people, people, which are the attributes of some people in a queue (not necessarily in order). Each people[i] = [hi, ki] represents the ith person of height hi with exactly ki other people in front who have a height greater than or equal to hi.
// Reconstruct and return the queue that is represented by the input array people. The returned queue should be formatted as an array queue, where queue[j] = [hj, kj] is the attributes of the jth person in the queue (queue[0] is the person at the front of the queue).
// Input: people = [[7,0],[4,4],[7,1],[5,0],[6,1],[5,2]],Output: [[5,0],[7,0],[5,2],[6,1],[4,4],[7,1]]
// Explanation:Person 0 has height 5 with no other people taller or the same height in front.
// Person 1 has height 7 with no other people taller or the same height in front.
// Person 2 has height 5 with two persons taller or the same height in front, which is person 0 and 1.
// Person 3 has height 6 with one person taller or the same height in front, which is person 1.
// Person 4 has height 4 with four people taller or the same height in front, which are people 0, 1, 2, and 3.
// Person 5 has height 7 with one person taller or the same height in front, which is person 1.
// Hence [[5,0],[7,0],[5,2],[6,1],[4,4],[7,1]] is the reconstructed queue.

class Solution {
public:
    static bool cmp(vector<int>& p1, vector<int>& p2){
        if(p1[0]!=p2[0]) return p1[0]<p2[0];
        else return p1[1]>p2[1];
    }
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        sort(people.begin(), people.end(), cmp);
        vector<vector<int>> res(people.size(), vector<int>(2,-1));
        for(int i = 0; i < people.size(); i++){
            // there should be cnt people in left hand side of this current people which have height greather so we will check at every place and reduce count and if it becomes 0 means it is right place
            int cnt = people[i][1], j;
            for(j = 0; j < res.size(); j++){ 
                // count becomes 0 means we are at right place [current j is right for current i] now there are cnt people in left side with greater height
                if(cnt == 0 || res[j][0] == -1) {
                    res[j] = people[j];
                    break;
                }
                // else decrease cnt value bcoz still there we need more people on left side with greater height so move in right side by j++
                else if(res[j][0] == -1 || res[j][0] >= people[i][0]){
                    cnt--;
                }
                
            }
        }
        return res;
    }
};

// 621. Task Scheduler
// Given a characters array tasks, representing the tasks a CPU needs to do, where each letter represents a different task. Tasks could be done in any order. Each task is done in one unit of time. For each unit of time, the CPU could complete either one task or just be idle.
// However, there is a non-negative integer n that represents the cooldown period between two same tasks (the same letter in the array), that is that there must be at least n units of time between any two same tasks.
// Return the least number of units of times that the CPU will take to finish all the given tasks.
// Input: tasks = ["A","A","A","B","B","B"], n = 2 , Output: 8
// Explanation: A possible sequence is: A -> B -> idle -> A -> B -> idle -> A -> B.
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<int> pq;
        vector<int>mp(26,0);

        for(char i:tasks){
            mp[i-'A']++;  // count the number of times a task needs to be done
        }   
        for(int i=0;i<26;++i){
            if(mp[i]) 
                pq.push(mp[i]);
        }

        int time=0; // stores the total time taken 
        while(!pq.empty()){
            vector<int>remain;
            int cycle=n+1;  // n+1 is the CPU cycle length, if n is the cooldown period then after a task A there will be n more tasks. Hence n+1.

            while(cycle and !pq.empty()){
                int max_freq=pq.top(); // the task at the top should be first assigned the CPU as it has highest frequency
                pq.pop();
                if(max_freq>1){ // task with more than one occurrence, the next occurrence will be done in the next cycle 
                    remain.push_back(max_freq-1); // add it to remaining task list
                }
                ++time; //  each task in 1 sec so keep increasing time by 1 
                --cycle; 
            }

            for(int count:remain){
                pq.push(count); 
            }
            if(pq.empty())break; // if the priority queue is empty than all tasks are completed and we don't need to include the idle time
            time+=cycle; // this counts the idle time 
        }
        return time;
    }
};


// Water Connection Problem 
// There are n houses and p water pipes in Geek Colony. Every house has at most one pipe going into it and at most one pipe going out of it. Geek needs to install pairs of tanks and taps in the colony according to the following guidelines.  
// 1. Every house with one outgoing pipe but no incoming pipe gets a tank on its roof.
// 2. Every house with only one incoming and no outgoing pipe gets a tap.
// The Geek council has proposed a network of pipes where connections are denoted by three input values: ai, bi, di denoting the pipe of diameter di from house ai to house bi.
// Find a more efficient way for the construction of this network of pipes. Minimize the diameter of pipes wherever possible.
// Note: The generated output will have the following format. The first line will contain t, denoting the total number of pairs of tanks and taps installed. The next t lines contain three integers each: house number of tank, house number of tap, and the minimum diameter of pipe between them.
class Solution
{
    public:
    using ip = pair<int,int>;
    ip adj[21];
    int indegree[21];
    public:
    int dfs(int src,int &ans){
        if(!adj[src].first)
            return src;
        ans=min(ans,adj[src].second);
        return dfs(adj[src].first,ans);
    }
    vector<vector<int>> solve(int v,int e,vector<int> a,vector<int> b,vector<int> d) {
        for(int i=1;i<=v;i++)
            indegree[i]=0, adj[i]={0,-1};
            
        for(int i=0;i<e;i++)
            adj[a[i]] = {b[i],d[i]},indegree[b[i]]++;
        
        vector<vector<int> >sol;
        for(int i=1;i<=v;i++){
            if(!indegree[i]){
                int ans=INT_MAX,st=0,ep;
                st=i;
                ep=dfs(i,ans);
                if(st!=ep){
                    vector<int> a;
                    sol.push_back({st,ep,ans});
                }
            }
        }
        return sol;
    }
};


// halfman encoding problem 
// Given a string S of distinct character of size N and their corresponding frequency f[ ] i.e. character S[i] has f[i] frequency. Your task is to build the Huffman tree print all the huffman codes in preorder traversal of the tree.
// Note: If two elements have same frequency, then the element which occur at first will be taken on the left of Binary Tree and other one to the right.
// Example 1:
// S = "abcdef"
// f[] = {5, 9, 12, 13, 16, 45}
// Output:  0 100 101 1100 1101 111
// Explanation: HuffmanCodes will be:
// f : 0
// c : 100
// d : 101
// a : 1100
// b : 1101
// e : 111
// Hence printing them in the PreOrder of Binary Tree
class Solution
{
    struct Node {
        int freq;
        Node *left = NULL;
        Node *right = NULL;
        Node(int f) {
            freq = f;
        }
    };
    class comp {
        public:
        bool operator()(Node *l1, Node *l2) {
            return l1->freq > l2->freq;
        }
    };
    void preorder(Node *node, string s, vector<string> &res) {
        if (!node) 
            return;
        if (!node->left  && !node->right )
            res.push_back(s);
        if (node->left)
            preorder(node->left, s + '0', res);
        if (node->right)
            preorder(node->right, s + '1', res);
    }
public:
    vector<string> huffmanCodes(string S, vector<int> f, int N)
    {
        priority_queue<Node *, vector<Node *>, comp> pq;
        for (auto it : f)
            pq.push(new Node(it));
        while (pq.size() > 1) {
            Node *first = pq.top();
            pq.pop();
            Node *second = pq.top();
            pq.pop();
            Node *newNode = new Node(first->freq + second->freq);
            newNode->left = first;
            newNode->right = second;
            pq.push(newNode);
        }
        vector<string> res;
        preorder(pq.top(), "", res);
        return res;
    }
};



