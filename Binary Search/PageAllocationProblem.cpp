// given a array and a integer value k size of array represent number of books and each element in array represent number of pages in ith book and integer value k represent number of students
// you have to distribute books to all students in a way such that all students get minimum a book and all books must be distributed and only distribute books in continuous manner
// so find a way which fullfill all above condition and minimize the maximum number of pages a student will get 

// 10,20,30,40 k=2    combinations 1-> 10,(20+30+40=90)  2-> 30,70  3-> 60,40  maximumm in all thest (90,70,60) we have to give minimum of all maxiums so ans is 60  


// first find our range in which our ans can lives so ans's minimum possible value is (maximum value in array) and ans's highest possible value is sum of all array elements
// then find mid and decide in which we have to move so for this we can say if mid is our ans then in right part all values are bigger but we have to find minimum value so we have to move in left part but if mid is not our ans then all smaller value also can not be our answer so we have to move in right part

#include <bits/stdc++.h>
using namespace std;

bool isValid(int arr[],int n,int k,int mxPages)
{
    int student = 1;
    int pagesSoFar = 0;
    for(int i=0;i<n;i++){
        pagesSoFar += arr[i];
        if(pagesSoFar > mxPages){
            student++;
            pagesSoFar = arr[i];
        }
        if(student > k) 
            return false;
    }
    return true;
}

int PageAllocation(int arr[],int n,int k)
{
    if(n<k) 
        return -1;
    int mx = INT_MIN;
    int sum = 0;
    for(int i=0;i<n;i++){
        mx = max(mx,arr[i]);
        sum+=arr[i];
    }
    if(n==k)    
        return mx;
    int start = mx;
    int end = sum;
    int res = -1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(isValid(arr,n,k,mid)){
            res = mid;
            end = mid-1;
        }
        else    
            start = mid+1;
    }
    return res;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int k;
    cin>>k;
    cout<<PageAllocation(arr,n,k);
}



// same kind of problems 
// aggresive cows
// painters partition problem
// Leetcode 410.   largest sum array split
// Leetcode  1011. capacity to ship packages within d days 
// Leetcode 1760.  Minimum Limit of Balls in a Bag 
// Leetcode 875.   Koko Eating Bananas  
// Leetcode 1482.  Minimum Number of Days to Make m Bouquets  
// Leetcode 1283.  Find the Smallest Divisor Given a Threshold  
// Leetcode 1231.  Divide Chocolate  
// Leetcode 1300.  Sum of Mutated Array Closest to Target  
// Leetcode 774.   Minimize Max Distance to Gas Station 
// Leetcode 1552.  Magnetic Force Between Two Balls 
// Leetcode 1870.  Minimum Speed To Arrive On Time
// Leetcode 2064.  Minimized Maximum Of Products Distributed To Any Store

// Leetcode 719.  Find K-th Smallest Pair Distance
// Leetcode 668.  Kth Smallest Number in Multiplication Table
// Leetcode 1044. Longest Duplicate Substring


// (Leetcode  1011)

// class Solution {
// public:
//     bool ispossible(vector<int>&weights, int days,int mid){
//         int d =1; 
//         int sum =0;
//         for(int i =0; i< weights.size(); i++){
//             sum += weights[i];
//             if(sum > mid){
//                 d++;
//                 sum = weights[i];
                
//             }
//             if(d > days) return false;
//         }
//         else return true;
//     }
//     int shipWithinDays(vector<int>& weights, int days) {
//         int low = 0,high =0,ans = 0; 
//          for(int i =0; i< weights.size(); i++){
//              low = max(low, weights[i]);
//              high += weights[i];
//          }
//         while(low<= high){
//             int mid = low +(high - low)/2;
//             if(ispossible(weights, days, mid) == true){
//                 ans = mid; 
//                 high = mid-1;                
//             }
//             else
//                  low = mid+1;
//         }
//         return ans;
//     }
// };



// (Leetcode 1760)

// class Solution {
// public:
//     bool isPossible(vector<int>& nums, int maxOperations, int penalty) {
// 		int requiredOps = 0;
// 		for (int n : nums) {
//          //x = number of required operations so we can make x less then our possible penalty
// 			int x = n / penalty;
//          //if this condition is true then reduce value by 1
// 			if (n % penalty == 0) x--;
// 			requiredOps += x;
//          //if required are more then this can not be our possible penlaty so return false
//             if(requiredOps > maxOperations) 
//                 return false; 
// 		}
//         return true;
// 	}  
//     int minimumSize(vector<int>& nums, int maxOperations) 
//     {
//         int start = 1;
//         int mx = INT_MIN;
//         for(int i=0;i<nums.size();i++)
//                 mx = max(mx,nums[i]);
//         int end = mx;
// 		int ans = end;
// 		while (start <= end) 
//         {
// 			int mid = start + (end-start)/2;
// 		    if(isPossible(nums, maxOperations, mid))
//             {
// 				  ans = mid ;
//                 end = mid-1;
//             }
// 			else
// 				start = mid+1;
// 		}
// 		return ans;
//     }
// };



// Leetcode 875

// class Solution {
// public:
    
//     bool isValid(vector<int> &piles,int possibleHour,int n,int h){
//         int count = 0;
//         for(int i=0;i<n;i++){
//             count += piles[i]/possibleHour;
//             if(piles[i] % possibleHour != 0) count++;
//             if(count > h) return false;
//         }
//         return true;
//     }
    
//     int minEatingSpeed(vector<int>& piles, int h) {
//         int n = piles.size();
//         int mx = INT_MIN;
//         for(int i=0;i<n;i++)
//                 mx = max(mx,piles[i]);
//         int start = 1;
//         int end = mx;
//         int ans = end;
//         while(start <= end){
//             int mid = start + (end - start) / 2;
//             if(isValid(piles,mid,n,h)){
//                 ans = mid;
//                 end = mid-1;
//             }
//             else
//                 start = mid+1;
//         }
//         return ans;
        
//     }
// };