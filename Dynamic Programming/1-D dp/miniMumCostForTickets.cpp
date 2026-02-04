// 983. Minimum Cost For Tickets
// You have planned some train traveling one year in advance. The days of the year in which you will travel are given as an integer array days. Each day is an integer from 1 to 365.
// Train tickets are sold in three different ways: a 1-day pass is sold for costs[0] dollars, a 7-day pass is sold for costs[1] dollars, and a 30-day pass is sold for costs[2] dollars.
// For example, if we get a 7-day pass on day 2, then we can travel for 7 days: 2, 3, 4, 5, 6, 7, and 8.
// Return the minimum number of dollars you need to travel every day in the given list of days

class Solution {
public:
    int help(vector<int> &memo,vector<int>& days, vector<int>& costs,int free_uptil,int i) {
        if (i == days.size()) return 0;
        // no pass
        if(free_uptil >= days[i])
            return help(memo,days,costs,free_uptil,i+1);
        if(memo[i] != -1) return memo[i];
        int oneDayPass = costs[0]+ help(memo,days,costs,days[i],i+1); 
        int sevenDayPass = costs[1]+ help(memo,days,costs,days[i]+6,i+1); 
        int thirtyDayPass = costs[2]+ help(memo,days,costs,days[i]+29,i+1); 
        return memo[i] = min(oneDayPass,min(sevenDayPass,thirtyDayPass));
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        vector<int> memo(n,-1);  
        return help(memo,days,costs,0,0);
    }
}; 